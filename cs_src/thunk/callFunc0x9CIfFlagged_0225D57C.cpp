#include "paintsplash.h"

struct Inner0225D57C {
    u8 _pad0x9C[0x9C];
    be<u32> mFunc0x9C;
};

struct Self0225D57C {
    u8 _pad0x520[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x524[0x450];
    gptr<Inner0225D57C> mInner0x974;
};

PAINTSPLASH_OFFSET(Self0225D57C, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Self0225D57C, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner0225D57C, mFunc0x9C, 0x9C);

static void callFunc0x9CIfFlagged_0225D57C(Self0225D57C* self)
{
    PAINTSPLASH_FUNC(0x0225D57C, void, self);
    if ((self->mFlags0x520 & 0x00C00000u) == 0) {
        gabi::tail_ptr<void>(self->mInner0x974->mFunc0x9C, self);
    }
}

VERIFY(0x0225D57C, callFunc0x9CIfFlagged_0225D57C);
