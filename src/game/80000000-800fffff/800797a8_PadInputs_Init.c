/* PadInputs_Init @ 800797a8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "match/ctx.h"
#include "match/input_device.h"
extern void PadInputs_OnInit_stub(void);
void PadInputs_Init(InputDevice *device) {
    PadInput *pad;
    PadInputs_OnInit_stub();
    device->move_pad.device = device;
    device->move_pad.enabled = 0;
    device->sticks_pad.device = device;
    device->sticks_pad.enabled = 0;
    device->menu_pad.device = device;
    device->menu_pad.enabled = 0;
    device->debug_pad.device = device;
    device->debug_pad.enabled = 0;
    device->move.pad = &device->move_pad;
    device->sticks.pad = &device->sticks_pad;
    device->menu_reader.pad = &device->menu_pad;
    device->debug_reader.pad = &device->debug_pad;
    pad = device->move.pad;
    if (pad->enabled > -1) pad->enabled = pad->enabled - 1;
    pad = device->sticks.pad;
    pad->enabled = pad->enabled + 1;
    pad = device->menu_reader.pad;
    if (pad->enabled > -1) pad->enabled = pad->enabled - 1;
    pad = device->debug_reader.pad;
    pad->enabled = pad->enabled + 1;
}
