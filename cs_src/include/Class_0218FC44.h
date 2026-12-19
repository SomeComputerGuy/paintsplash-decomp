#pragma once
#include "paintsplash.h"

struct Class_0218FC44 {
    u8 _pad0x0[0x8D8];
    be<u8> field_0x8D8;
    u8 _pad0x8D9[0x1430];
    be<u8> field_0x1D09;
    u8 _pad0x1D0A[0x2];
    be<u32> field_0x1D0C;
    u8 _pad0x1D10[0x230];
    be<u8> field_0x1F40;
};

PAINTSPLASH_OFFSET(Class_0218FC44, field_0x8D8, 0x8D8);
PAINTSPLASH_OFFSET(Class_0218FC44, field_0x1D09, 0x1D09);
PAINTSPLASH_OFFSET(Class_0218FC44, field_0x1D0C, 0x1D0C);
PAINTSPLASH_OFFSET(Class_0218FC44, field_0x1F40, 0x1F40);
