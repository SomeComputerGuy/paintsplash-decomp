#include "paintsplash.h"

PAINTSPLASH_OPAQUE(TargetObject0225C8F0);

struct Object0225C8F0 {
    u8 _pad0x944[0x944];
    gptr<TargetObject0225C8F0> mField0x944;
};

PAINTSPLASH_OFFSET(Object0225C8F0, mField0x944, 0x944);

static u32 callTargetForField0x944_0225C8F0(Object0225C8F0* self)
{
    PAINTSPLASH_FUNC(0x0225C8F0, u32, self);
    TargetObject0225C8F0* target = self->mField0x944;
    if (!target) return 0;
    return gabi::call<u32>(0x02259BF0, target);
}

VERIFY(0x0225C8F0, callTargetForField0x944_0225C8F0);
