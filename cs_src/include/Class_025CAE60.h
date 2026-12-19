#pragma once
#include "paintsplash.h"

struct Class_025CAE60 {
    u8 _pad0x0[0x148];
    be<u32> field_0x148;
    u8 _pad0x14C[0x16C];
    be<f32> field_0x2B8;
    be<u32> mInitialized0x2BC;
};

PAINTSPLASH_OFFSET(Class_025CAE60, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_025CAE60, field_0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Class_025CAE60, mInitialized0x2BC, 0x2BC);
