#include "paintsplash.h"

struct Pair023FE194 {
    be<u32> mValues[2];
};


static void copyPairsAndLoop023FE194(u8* self)
{
    PAINTSPLASH_FUNC(0x023FE194, void, self);
    gabi::call<void>(0x023FD930, self);
    gabi::call<void>(0x023FD9AC, self);
    const u32 baseOff = 0x41760Cu;
    gabi::FrameLocal<Pair023FE194> pair(0x08);
    for (u32 i = 0u; i < 2u; i++) {
        pair->mValues[i] = gabi::load<u32>(gabi::ea(self) + baseOff + i * 8u);
    }
    gabi::call<void>(0x023FDAA4, self, pair.get(), gabi::at<u8>(gabi::ea(self) + baseOff + 0x0Cu));
    for (u32 i = 0u; i < 2u; i++) {
        pair->mValues[i] = gabi::load<u32>(gabi::ea(self) + baseOff + 0x918u + i * 8u);
    }
    gabi::call<void>(0x023FDAA4, self, pair.get(), gabi::at<u8>(gabi::ea(self) + baseOff + 0x924u));
    for (u32 i = 0u; i != 20u; i++) {
        gabi::call<void>(0x023FDCEC, self, i);
    }
    gabi::call<void>(0x023FE138, self);
}

VERIFY(0x023FE194, copyPairsAndLoop023FE194);
