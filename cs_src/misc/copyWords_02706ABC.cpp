#include "paintsplash.h"

struct OutWord02706ABC {
    be<u32> mValue0x0;
};

struct SourceWords02706ABC {
    be<u32> mMagic0x0;
    u8 _pad0x4[4];
    be<u32> mFirst0x8;
    be<u32> mSecond0xC;
    be<u32> mThird0x10;
};

PAINTSPLASH_OFFSET(SourceWords02706ABC, mMagic0x0, 0x0);
PAINTSPLASH_OFFSET(SourceWords02706ABC, mFirst0x8, 0x8);
PAINTSPLASH_OFFSET(SourceWords02706ABC, mSecond0xC, 0xC);
PAINTSPLASH_OFFSET(SourceWords02706ABC, mThird0x10, 0x10);

static s32 copyWords_02706ABC(OutWord02706ABC* first, OutWord02706ABC* second, OutWord02706ABC* third, SourceWords02706ABC* source)
{
    PAINTSPLASH_FUNC(0x02706ABC, s32, first, second, third, source);
    first->mValue0x0 = 0, second->mValue0x0 = 0, third->mValue0x0 = 0;
    if ((u32)source->mMagic0x0 != 0x47667832u) {
        return 0;
    }
    first->mValue0x0 = source->mFirst0x8, second->mValue0x0 = source->mSecond0xC, third->mValue0x0 = source->mThird0x10;
    return 1;
}

VERIFY(0x02706ABC, copyWords_02706ABC);
