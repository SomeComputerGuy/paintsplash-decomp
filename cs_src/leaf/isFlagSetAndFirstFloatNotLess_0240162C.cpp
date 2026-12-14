#include "paintsplash.h"

struct Obj0240162C {
    u8 _pad0x482[0x482];
    be<u8> mFlag0x482;
    u8 _pad0x484[0x484 - 0x483];
    be<f32> mField0x484;
    be<f32> mField0x488;
};

PAINTSPLASH_OFFSET(Obj0240162C, mFlag0x482, 0x482);
PAINTSPLASH_OFFSET(Obj0240162C, mField0x484, 0x484);
PAINTSPLASH_OFFSET(Obj0240162C, mField0x488, 0x488);

static u32 isFlagSetAndFirstFloatNotLess_0240162C(Obj0240162C* self)
{
    PAINTSPLASH_FUNC(0x0240162C, u32, self);
    if (self->mFlag0x482 == 0) return 0u;
    if (self->mField0x484 < self->mField0x488) return 0u;
    return 1u;
}

VERIFY(0x0240162C, isFlagSetAndFirstFloatNotLess_0240162C);
