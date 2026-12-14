#include "paintsplash.h"

struct Holder022F6B34 {
    be<u8> mByte0x0;
};

PAINTSPLASH_OFFSET(Holder022F6B34, mByte0x0, 0x0);

static u32 isByte0x0Zero_022F6B34(Holder022F6B34* self)
{
    PAINTSPLASH_FUNC(0x022F6B34, u32, self);
    return self->mByte0x0.get() == 0;
}

VERIFY(0x022F6B34, isByte0x0Zero_022F6B34);
