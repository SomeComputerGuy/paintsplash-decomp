#include "paintsplash.h"

struct Self023BCEF0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0xC];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Self023BCEF0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self023BCEF0, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self023BCEF0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self023BCEF0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self023BCEF0, mField0x2C, 0x2C);

static u32 create023BCEF0(u32 selfAddr, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x023BCEF0, u32, selfAddr, argR4, argR5, argR6);
    u32 ptr = selfAddr;
    if (ptr == 0u) {
        ptr = gabi::call<u32>(0x02413DAC, 0x30u);
        if (ptr == 0u) {
            return ptr;
        }
    }
    Self023BCEF0* self = gabi::at<Self023BCEF0>(ptr);
    gabi::call<void>(0x0237776C, ptr, argR4);
    self->mField0x28 = argR5; self->mField0x2C = argR6; self->mField0x24 = 0x1004010Cu; self->mField0x20 = 0x41800u; self->mField0x10 = 0x22u;
    return ptr;
}

VERIFY(0x023BCEF0, create023BCEF0);
