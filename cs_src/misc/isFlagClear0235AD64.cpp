#include "paintsplash.h"

struct FlaggedObject0235AD64 {
    u8 _pad0x101[0x101];
    be<u8> mFlag0x101;
};

PAINTSPLASH_OFFSET(FlaggedObject0235AD64, mFlag0x101, 0x101);

static u32 callWhenFlagSet_0235AD64(FlaggedObject0235AD64* self)
{
    PAINTSPLASH_FUNC(0x0235AD64, u32, self);
    if (self->mFlag0x101 == 0) {
        return 0;
    }
    gabi::call<void>(0x0235A968, self);
    return 1;
}

VERIFY(0x0235AD64, callWhenFlagSet_0235AD64);
