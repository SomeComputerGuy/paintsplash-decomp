#include "paintsplash.h"

struct Object02338078 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02338078, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02338078, mField0x20, 0x20);

static void invalidateSurfaces02338078(Object02338078* self)
{
    PAINTSPLASH_FUNC(0x02338078, void, self);
    Pair32 first = gabi::call<Pair32>(0x023381A0, self, 0u, (u32)self->mField0x18);
    if ((s32)first.r4 != 0) {
        gabi::call<void>(0xC0004F70u, 0x40u, first.r3, first.r4 * 0x34u);
    }
    Pair32 second = gabi::call<Pair32>(0x023381BC, gabi::ea(self) + 8u, 0u, (u32)self->mField0x1C);
    if ((s32)second.r4 != 0) {
        gabi::call<void>(0xC0004F70u, 0x40u, second.r3, second.r4 * 2u);
    }
    Pair32 third = gabi::call<Pair32>(0x023381BC, gabi::ea(self) + 0x10u, 0u, (u32)self->mField0x20);
    if ((s32)third.r4 != 0) {
        gabi::call<void>(0xC0004F70u, 0x40u, third.r3, third.r4 * 2u);
    }
}

VERIFY(0x02338078, invalidateSurfaces02338078);
