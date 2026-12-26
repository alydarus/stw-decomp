#!/usr/bin/env python3
"""put_dol.py - put a program into a copy of your disc image, to try it in Dolphin.

  python tools/put_dol.py original.iso my_game.iso                 takes build/link/main.dol (tools/build_dol.py)
  python tools/put_dol.py original.iso my_game.iso --dol other.dol

The original image is only read. The program may be larger than the old one: it is written behind the last file of the disc, and the
disc header is pointed to it. The copy holds the whole game: keep it to yourself.
"""
import argparse, os, shutil, struct, sys
HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('original'); ap.add_argument('copy'); ap.add_argument('--dol', default=os.path.join(HERE, 'build', 'link', 'main.dol'))
    a = ap.parse_args()
    if os.path.exists(a.copy) and os.path.samefile(a.original, a.copy): sys.exit('the copy must not be the original image')
    with open(a.dol, 'rb') as f: dol = f.read()
    with open(a.original, 'rb') as f:
        if f.read(6) != b'GWAE8P': sys.exit('not an image of the North American disc (GWAE8P)')
        f.seek(0x424); at, size = struct.unpack('>2I', f.read(8)); f.seek(at); table = f.read(size)
    n = struct.unpack_from('>I', table, 8)[0]; end = at + size
    for i in range(1, n):
        kind, start, length = struct.unpack_from('>3I', table, 12 * i)
        if not kind >> 24: end = max(end, start + length)
    place = end + 0x7fff & ~0x7fff
    if place + len(dol) > os.path.getsize(a.original): sys.exit('no room behind the last file')
    shutil.copyfile(a.original, a.copy)
    with open(a.copy, 'r+b') as f:
        f.seek(place); f.write(dol); f.seek(0x420); f.write(struct.pack('>I', place))
    print('%s: program of %d bytes at %x' % (a.copy, len(dol), place))


if __name__ == '__main__': main()
