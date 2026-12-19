#include "paintsplash.h"
#include "g_globals.h"

struct Self02307710 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u8> mField0x2C;
};

PAINTSPLASH_OFFSET(Self02307710, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02307710, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02307710, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02307710, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02307710, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02307710, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self02307710, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self02307710, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self02307710, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self02307710, mField0x2C, 0x2C);

static u32 create02307710(u32 selfAddr, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02307710, u32, selfAddr, argR4);
    u32 ptr = selfAddr;
    if (ptr == 0u) {
        ptr = gabi::call<u32>(0x02413DAC, 0x30u);
        if (ptr == 0u) {
            return ptr;
        }
    }
    Self02307710* self = gabi::at<Self02307710>(ptr);
    gabi::call<void>(0x0230696C, ptr, argR4);
    f32 value = g_10035D0C.get(); self->mField0xC = 0u; self->mField0x28 = 2u; self->mField0x20 = value; self->mField0x14 = value; self->mField0x24 = 0u; self->mField0x18 = value; self->mField0x1C = value; self->mField0x10 = 0u; self->mField0x2C = 0u; self->mField0x8 = 0x10035ED4u;
    return ptr;
}

VERIFY(0x02307710, create02307710);
