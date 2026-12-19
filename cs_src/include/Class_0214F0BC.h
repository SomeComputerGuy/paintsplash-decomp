#pragma once
#include "paintsplash.h"

struct Class_0214F0BC {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x81E];
    be<u32> field_0x828;
    be<u32> field_0x82C;
};

PAINTSPLASH_OFFSET(Class_0214F0BC, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_0214F0BC, field_0x828, 0x828);
PAINTSPLASH_OFFSET(Class_0214F0BC, field_0x82C, 0x82C);
