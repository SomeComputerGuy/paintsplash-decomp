#include "paintsplash.h"

struct StreamState026F000C {
    u8 _pad0x2F5[0x2F5];
    be<u8> mFlag0x2F5;
    u8 _pad0x380[0x380 - 0x2F6];
    gptr<u8> mData0x380;
};

PAINTSPLASH_OFFSET(StreamState026F000C, mFlag0x2F5, 0x2F5);
PAINTSPLASH_OFFSET(StreamState026F000C, mData0x380, 0x380);

static u32 isStreamReady026F000C(StreamState026F000C* self)
{
    PAINTSPLASH_FUNC(0x026F000C, u32, self);
    if (self->mFlag0x2F5 != 0) {
        return 0;
    }
    return self->mData0x380.get() != nullptr ? 1u : 0u;
}

VERIFY(0x026F000C, isStreamReady026F000C);
