#pragma once
#include "paintsplash.h"

struct Class_023BBADC {
    u8 _pad0x0[0x1C];
    be<u32> mCallback0x1C;
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_023BBADC, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_023BBADC, field_0x20, 0x20);
