#include "paintsplash.h"

struct FlaggedObject0235B1F4 {
    u8 _pad0x60[0x60];
    be<u8> mFlag0x60;
};

PAINTSPLASH_OFFSET(FlaggedObject0235B1F4, mFlag0x60, 0x60);

static u32 callWhenFlagSet_0235B1F4(FlaggedObject0235B1F4* self)
{
    PAINTSPLASH_FUNC(0x0235B1F4, u32, self);
    if (self->mFlag0x60 == 0) {
        return 0;
    }
    gabi::call<void>(0x0235B1E8, self);
    return 1;
}

VERIFY(0x0235B1F4, callWhenFlagSet_0235B1F4);
