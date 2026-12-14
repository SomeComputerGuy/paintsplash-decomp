#include "paintsplash.h"

struct Object02719DD8 {
    u8 _pad0x418[0x418];
    be<u8> mField0x418;
    be<u8> mField0x419;
    be<u8> mField0x41A;
};

PAINTSPLASH_OFFSET(Object02719DD8, mField0x418, 0x418);
PAINTSPLASH_OFFSET(Object02719DD8, mField0x419, 0x419);
PAINTSPLASH_OFFSET(Object02719DD8, mField0x41A, 0x41A);

static s32 copyBytesToOutputs_02719DD8(Object02719DD8* self, u8* firstOut, u8* secondOut, u8* thirdOut)
{
    PAINTSPLASH_FUNC(0x02719DD8, s32, self, firstOut, secondOut, thirdOut);
    if (!firstOut || !secondOut || !thirdOut) return (s32)0xFF676984u;
    gabi::store<u8>(gabi::ea(firstOut), (u8)self->mField0x418); gabi::store<u8>(gabi::ea(secondOut), (u8)self->mField0x419); gabi::store<u8>(gabi::ea(thirdOut), (u8)self->mField0x41A);
    return 0;
}

VERIFY(0x02719DD8, copyBytesToOutputs_02719DD8);
