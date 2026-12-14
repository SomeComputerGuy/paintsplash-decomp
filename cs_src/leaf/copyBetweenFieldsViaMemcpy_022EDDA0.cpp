#include "paintsplash.h"

struct Object022EDDA0 {
    u8 _pad0xB0[0xB0];
    gptr<u8> mSource0xB0;
    gptr<u8> mDest0xB4;
};

PAINTSPLASH_OFFSET(Object022EDDA0, mSource0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object022EDDA0, mDest0xB4, 0xB4);

static u8* copyBetweenFieldsViaMemcpy_022EDDA0(Object022EDDA0* self)
{
    PAINTSPLASH_FUNC(0x022EDDA0, u8*, self);
    return gabi::call<u8*>(0xC0004888, (u8*)self->mDest0xB4, (u8*)self->mSource0xB0, 0x1BE4u);
}

VERIFY(0x022EDDA0, copyBetweenFieldsViaMemcpy_022EDDA0);
