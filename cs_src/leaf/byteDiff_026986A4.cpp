#include "paintsplash.h"

struct BytePair026986A4 {
    u8 _pad0x0[0x1];
    be<u8> mByte0x1;
    u8 _pad0x2[0x1];
    be<u8> mByte0x3;
};

PAINTSPLASH_OFFSET(BytePair026986A4, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(BytePair026986A4, mByte0x3, 0x3);
PAINTSPLASH_SIZE(BytePair026986A4, 0x4);

struct Owner026986A4 {
    u8 _pad0x0[0xC];
    gptr<BytePair026986A4> mBytes;
};

PAINTSPLASH_OFFSET(Owner026986A4, mBytes, 0xC);

static s32 byteDiff_026986A4(Owner026986A4* self)
{
    PAINTSPLASH_FUNC(0x026986A4, s32, self);
    return self->mBytes->mByte0x1 - self->mBytes->mByte0x3;
}

VERIFY(0x026986A4, byteDiff_026986A4);
