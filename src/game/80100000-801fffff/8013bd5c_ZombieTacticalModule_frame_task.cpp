struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Own { char pad[0x1ac]; int m1ac; char pad1b0[0x84]; Bits f234; };
struct T { char pad[4]; Own *own; };
extern "C" void ZombieTacticalModule_frame_task(T *t) {
    Own *o = t->own;
    if (!o->f234.b1) return;
    unsigned char r = 0;
    switch (o->m1ac) {
    case 114:
    case 115:
    case 159:
    case 160:
    case 161:
    case 166:
    case 167:
    case 168:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 193:
    case 194:
    case 195:
    case 201:
    case 202:
    case 203:
    case 277:
    case 278:
    case 279:
    case 280:
        r = 1;
        break;
    }
    if (r == 0) o->f234.b1 = 0;
}
