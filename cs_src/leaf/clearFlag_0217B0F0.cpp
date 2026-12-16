#include "paintsplash.h"

struct Self0217B0F0 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x134[0x134 - 0x2];
    be<u8> mFlag0x134;
};

PAINTSPLASH_OFFSET(Self0217B0F0, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Self0217B0F0, mFlag0x134, 0x134);

static void clearFlag_0217B0F0(Self0217B0F0* self)
{
    PAINTSPLASH_FUNC(0x0217B0F0, void, self);
    if (self->mFlag0x1 == 0) {
        gabi::call<void>(0x0217AF40, self);
        self->mFlag0x134 = 0;
    }
}

VERIFY(0x0217B0F0, clearFlag_0217B0F0);
