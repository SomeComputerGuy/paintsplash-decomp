#include "paintsplash.h"

struct Self0240FD50 {
    u8 _pad0x2C9[0x2C9];
    be<u8> mField0x2C9;
};

PAINTSPLASH_OFFSET(Self0240FD50, mField0x2C9, 0x2C9);

static void call0240FD48AndSetField0x2C9_0240FD50(Self0240FD50* self)
{
    PAINTSPLASH_FUNC(0x0240FD50, void, self);
    gabi::call<void>(0x0240A79C, self);
    gabi::call<void>(0x0240FD48, self, 1u);
    self->mField0x2C9 = 1u;
}

VERIFY(0x0240FD50, call0240FD48AndSetField0x2C9_0240FD50);
