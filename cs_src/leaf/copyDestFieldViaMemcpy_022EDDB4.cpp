#include "paintsplash.h"

struct Object022EDDB4 {
    u8 _pad0xB0[0xB0];
    gptr<u8> mDest0xB0;
    gptr<u8> mSource0xB4;
};

PAINTSPLASH_OFFSET(Object022EDDB4, mDest0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object022EDDB4, mSource0xB4, 0xB4);

static u8* copyDestFieldViaMemcpy_022EDDB4(Object022EDDB4* self)
{
    PAINTSPLASH_FUNC(0x022EDDB4, u8*, self);
    return gabi::call<u8*>(0xC0004888, self->mDest0xB0.get(), self->mSource0xB4.get(), 0x1BE4u);
}

VERIFY(0x022EDDB4, copyDestFieldViaMemcpy_022EDDB4);
