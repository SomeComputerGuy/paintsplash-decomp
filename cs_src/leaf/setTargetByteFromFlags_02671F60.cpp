#include "paintsplash.h"

struct Object02671F60 {
    u8 _pad0x90[0x90];
    be<u32> mTarget;
    be<u8> mFlag0x94;
    be<u8> mFlag0x95;
};

PAINTSPLASH_OFFSET(Object02671F60, mTarget, 0x90);
PAINTSPLASH_OFFSET(Object02671F60, mFlag0x94, 0x94);
PAINTSPLASH_OFFSET(Object02671F60, mFlag0x95, 0x95);

static void setTargetByteFromFlags_02671F60(Object02671F60* self)
{
    PAINTSPLASH_FUNC(0x02671F60, void, self);
    u8 flag94 = self->mFlag0x94;
    if (flag94 == 0u) {
        u32 target = self->mTarget;
        gabi::store<u8>(target, 0u);
        return;
    }
    u8 flag95 = self->mFlag0x95;
    if (flag95 == 0u) {
        u32 target = self->mTarget;
        gabi::store<u8>(target, 0u);
        return;
    }
    u32 target = self->mTarget;
    gabi::store<u8>(target, 1u);
}

VERIFY(0x02671F60, setTargetByteFromFlags_02671F60);
