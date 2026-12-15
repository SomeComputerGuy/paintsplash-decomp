#include "paintsplash.h"

struct Object02268190 {
    u8 _pad0x944[0x944];
    be<u32> mField0x944;
};

PAINTSPLASH_OFFSET(Object02268190, mField0x944, 0x944);

static u32 checkObject_02268190(Object02268190* self)
{
    PAINTSPLASH_FUNC(0x02268190, u32, self);
    u32 result = 1u;
    if (gabi::call<s32>(0x0225C8F0, self) != 0) {
        u32 inner = gabi::call<u32>(0x02271240, static_cast<u32>(self->mField0x944));
        if (gabi::call<s32>(0x021C7658, inner, 0u) == 0) result = 0u;
    }
    return result & 0xFFu;
}

VERIFY(0x02268190, checkObject_02268190);
