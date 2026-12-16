#include "paintsplash.h"

struct Self023C1D74 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self023C1D74, mField0x10, 0x10);

static void initPairFields023C1D74(Self023C1D74* self, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x023C1D74, void, self, secondArg, thirdArg);
    if (self == nullptr) {
        self = gabi::call<Self023C1D74*>(0x02413DAC, 0x14u);
        if (self == nullptr) return;
    }
    self->mField0x10 = thirdArg, self->mField0xC = 0u, self->mField0x0 = secondArg, self->mField0x8 = 0u, self->mField0x4 = 0u;
    if (secondArg != 0u) {
        gabi::call<void>(0x023C1930, gabi::at<u8>(gabi::ea(self) + 0x4u), gabi::at<u8>(gabi::ea(self) + 0xCu), thirdArg, secondArg);
        gabi::call<void>(0x023C1B9C, gabi::at<u8>(gabi::ea(self) + 0x8u), thirdArg, secondArg);
    }
}

VERIFY(0x023C1D74, initPairFields023C1D74);
