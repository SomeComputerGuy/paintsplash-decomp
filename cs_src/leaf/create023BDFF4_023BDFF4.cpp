#include "paintsplash.h"

struct Self023BDFF4 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    u8 _pad0x3C[0x5C - 0x3C];
    be<u32> mField0x5C;
    be<u8> mField0x60;
};

PAINTSPLASH_OFFSET(Self023BDFF4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self023BDFF4, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self023BDFF4, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self023BDFF4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self023BDFF4, mField0x60, 0x60);

static u32 create023BDFF4(u32 selfAddr, u32 argR4)
{
    PAINTSPLASH_FUNC(0x023BDFF4, u32, selfAddr, argR4);
    u32 ptr = selfAddr;
    if (ptr == 0u) {
        ptr = gabi::call<u32>(0x02413DAC, 0x64u);
        if (ptr == 0u) {
            return ptr;
        }
    }
    Self023BDFF4* self = gabi::at<Self023BDFF4>(ptr);
    gabi::call<void>(0x023780A8, ptr, argR4);
    self->mField0x60 = 0u; self->mField0x30 = 0x10040488u; self->mField0x5C = 0u; self->mField0x34 = gabi::call<u32>(0x02385598, argR4, 0x1004047Cu); self->mField0x38 = gabi::call<u32>(0x02385598, argR4, 0x10040478u);
    return ptr;
}

VERIFY(0x023BDFF4, create023BDFF4);
