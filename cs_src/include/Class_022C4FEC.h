#pragma once
#include "paintsplash.h"

struct Class_022C4FEC {
    u8 _pad0x0[0xA44];
    be<u8> field_0xA44;
    be<u8> field_0xA45;
    u8 _pad0xA46[0x14E];
    be<u32> field_0xB94;
    be<u32> field_0xB98;
    u8 _pad0xB9C[0xC];
    be<u8> field_0xBA8;
};

PAINTSPLASH_OFFSET(Class_022C4FEC, field_0xA44, 0xA44);
PAINTSPLASH_OFFSET(Class_022C4FEC, field_0xA45, 0xA45);
PAINTSPLASH_OFFSET(Class_022C4FEC, field_0xB94, 0xB94);
PAINTSPLASH_OFFSET(Class_022C4FEC, field_0xB98, 0xB98);
PAINTSPLASH_OFFSET(Class_022C4FEC, field_0xBA8, 0xBA8);
