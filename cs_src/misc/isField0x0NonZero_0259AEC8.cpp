#include "paintsplash.h"

struct Self0259AEC8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self0259AEC8, mField0x0, 0x0);

static u32 isField0x0NonZero_0259AEC8(Self0259AEC8* self)
{
    PAINTSPLASH_FUNC(0x0259AEC8, u32, self);
    return (u32)(self->mField0x0 != 0);
}

VERIFY(0x0259AEC8, isField0x0NonZero_0259AEC8);
