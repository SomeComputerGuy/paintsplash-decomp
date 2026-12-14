#include "paintsplash.h"

struct Object02271FF4 {
    u8 _pad0x8[0x8];
    be<u8> mByte0x8;
    be<u8> mByte0x9;
};

PAINTSPLASH_OFFSET(Object02271FF4, mByte0x8, 0x8);
PAINTSPLASH_OFFSET(Object02271FF4, mByte0x9, 0x9);

static u32 testMaskedXorOfBytes_02271FF4(Object02271FF4* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02271FF4, u32, self, mask);
    u32 mixed = (u32)self->mByte0x8 ^ (u32)self->mByte0x9;
    return (mask & mixed) != 0u ? 1u : 0u;
}

VERIFY(0x02271FF4, testMaskedXorOfBytes_02271FF4);
