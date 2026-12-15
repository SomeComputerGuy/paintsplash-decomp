#include "paintsplash.h"

struct PairObject {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(PairObject, mField0x04, 0x04);
PAINTSPLASH_SIZE(PairObject, 0x08);


static u32 copyPairToLocalAndCall_025ABBF8(u32 unused, PairObject* source, f32 argF1)
{
    PAINTSPLASH_FUNC(0x025ABBF8, u32, unused, source, argF1);
    gabi::FrameLocal<PairObject> local(8);
    for (u32 i = 0; i < 2; ++i) {
        ((be<u32>*)local.get())[i] = ((const be<u32>*)source)[i];
    }
    return gabi::call<u32>(0x025A1C70, local.get(), argF1);
}

VERIFY(0x025ABBF8, copyPairToLocalAndCall_025ABBF8);
