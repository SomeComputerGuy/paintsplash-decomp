#include "paintsplash.h"

struct FourWords02566FC8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(FourWords02566FC8, mField0xC, 0xC);
PAINTSPLASH_SIZE(FourWords02566FC8, 0x10);

static void copyFourWordsToTemporaryAndDispatch_02566FC8(FourWords02566FC8* source, u32 entryR4)
{
    PAINTSPLASH_FUNC(0x02566FC8, void, source, entryR4);
    gabi::Local<FourWords02566FC8> copy;
    copy->mField0x0 = source->mField0x0; copy->mField0x4 = source->mField0x4; copy->mField0x8 = source->mField0x8; copy->mField0xC = source->mField0xC;
    gabi::call<void>(0x02566EA8, copy.get(), entryR4);
}

VERIFY(0x02566FC8, copyFourWordsToTemporaryAndDispatch_02566FC8);
