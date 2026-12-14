#include "paintsplash.h"

PAINTSPLASH_OPAQUE(TargetObject0225C90C);

struct Object0225C90C {
    u8 _pad0x948[0x948];
    gptr<TargetObject0225C90C> mField0x948;
};

PAINTSPLASH_OFFSET(Object0225C90C, mField0x948, 0x948);

static u32 callTargetForField0x948_0225C90C(Object0225C90C* self)
{
    PAINTSPLASH_FUNC(0x0225C90C, u32, self);
    TargetObject0225C90C* target = self->mField0x948;
    if (!target) return 0;
    return gabi::call<u32>(0x022724AC, target);
}

VERIFY(0x0225C90C, callTargetForField0x948_0225C90C);
