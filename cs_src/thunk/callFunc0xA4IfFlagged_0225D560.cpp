#include "paintsplash.h"

struct Inner0225D560 {
    u8 _pad0xA4[0xA4];
    be<u32> mFunc0xA4;
};

struct Self0225D560 {
    u8 _pad0x520[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x524[0x450];
    gptr<Inner0225D560> mInner0x974;
};

PAINTSPLASH_OFFSET(Self0225D560, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Self0225D560, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner0225D560, mFunc0xA4, 0xA4);

static void callFunc0xA4IfFlagged_0225D560(Self0225D560* self)
{
    PAINTSPLASH_FUNC(0x0225D560, void, self);
    if ((self->mFlags0x520 & 0x00C00000u) == 0) {
        gabi::tail_ptr<void>(self->mInner0x974->mFunc0xA4, self);
    }
}

VERIFY(0x0225D560, callFunc0xA4IfFlagged_0225D560);
