#include "paintsplash.h"

struct FlaggedObject0240C6E4 {
    u8 _pad0x2C4[0x2C4];
    be<u8> mFlag0x2C4;
};

PAINTSPLASH_OFFSET(FlaggedObject0240C6E4, mFlag0x2C4, 0x2C4);

static u32 checkObjectFlag_0240C6E4(FlaggedObject0240C6E4* self)
{
    PAINTSPLASH_FUNC(0x0240C6E4, u32, self);
    u32 result = gabi::call<u32>(0x0240C238, self);
    if ((s32)result == 0) {
        return 0;
    }
    if (self->mFlag0x2C4 == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0240C6E4, checkObjectFlag_0240C6E4);
