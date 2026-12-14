#include "paintsplash.h"

struct TypedObject020A72F4 {
    be<u32> mType;
};

static u32 isKnownType_020A72F4(TypedObject020A72F4* self)
{
    PAINTSPLASH_FUNC(0x020A72F4, u32, self);
    if (self->mType - 0x44u <= 3u) return 1u;
    return gabi::call<u32>(0x020A71B4, self);
}

VERIFY(0x020A72F4, isKnownType_020A72F4);
