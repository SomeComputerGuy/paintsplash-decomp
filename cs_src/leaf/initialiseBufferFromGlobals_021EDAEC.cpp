#include "paintsplash.h"

struct GlobalSource021EDAEC {
    u8 _pad0x414[0x414];
    be<u8> mByte0x414;
    be<u8> mByte0x415;
    u8 _pad0x418[0x418 - 0x416];
    be<u32> mWord0x418;
};

struct Object021EDAEC {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u16> mHalf0x8;
    be<u8> mByte0xA;
    be<u8> mByte0xB;
    be<u32> mWord0xC;
    be<u32> mWord0x10;
    u8 _opaque;
};

PAINTSPLASH_OFFSET(GlobalSource021EDAEC, mByte0x414, 0x414);
PAINTSPLASH_OFFSET(GlobalSource021EDAEC, mByte0x415, 0x415);
PAINTSPLASH_OFFSET(GlobalSource021EDAEC, mWord0x418, 0x418);
PAINTSPLASH_OFFSET(Object021EDAEC, mHalf0x8, 0x8);
PAINTSPLASH_OFFSET(Object021EDAEC, mByte0xA, 0xA);
PAINTSPLASH_OFFSET(Object021EDAEC, mByte0xB, 0xB);
PAINTSPLASH_OFFSET(Object021EDAEC, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(Object021EDAEC, mWord0x10, 0x10);

static void initialiseBufferFromGlobals_021EDAEC(Object021EDAEC* self, u32 flagArgument, u32 firstValue, u32 secondValue, u32 thirdValue)
{
    PAINTSPLASH_FUNC(0x021EDAEC, void, self, flagArgument, firstValue, secondValue, thirdValue);
    if ((s32)flagArgument != 0) {
        secondValue = 0xF05FB620u, firstValue = 0x2Eu;
    }
    gabi::call<u32>(0x0274DF3C, self, 10u);
    u32 globalValue = (self->mWord0x0 = firstValue, self->mWord0x4 = secondValue, gabi::load<u32>(0x100B5F54u)), rotatedThird = (thirdValue << 30) | (thirdValue >> 2), mergedWord = (rotatedThird & 0x40000000u) | (self->mWord0x10 & 0xBFFFFFFFu);
    GlobalSource021EDAEC* globalSource = gabi::at<GlobalSource021EDAEC>(globalValue);
    self->mHalf0x8 = globalSource->mByte0x414, self->mByte0xA = globalSource->mByte0x415; self->mWord0x10 = mergedWord, self->mByte0xB = (u8)globalSource->mWord0x418, self->mWord0xC = 0u;
    gabi::call<void*>(0xC0004898u, gabi::at<u8>(gabi::ea(self) + 0x12u), 0u, 0x10u);
    gabi::call<void>(0x02746684, gabi::at<u8>(gabi::ea(self) + 0x12u), gabi::load<u32>(0x100B5F54u));
    gabi::call<void*>(0xC0004888u, gabi::at<u8>(gabi::ea(self) + 0x28u), gabi::load<u32>(0x100B5F58u), 0x10DCu);
    gabi::call<void*>(0xC0004888u, gabi::at<u8>(gabi::ea(self) + 0x1108u), gabi::load<u32>(0x100B5F54u), 0x9D8u);
    gabi::call<void*>(0xC0004888u, gabi::at<u8>(gabi::ea(self) + 0x6940u), 0x101280DCu, 0x1BE4u);
    gabi::call<void>(0x023CAC74, gabi::at<u8>(gabi::ea(self) + 0x1AE0u));
}

VERIFY(0x021EDAEC, initialiseBufferFromGlobals_021EDAEC);
