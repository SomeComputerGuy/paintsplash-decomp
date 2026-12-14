#include "paintsplash.h"

struct CopyBlock_0210C5E8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(CopyBlock_0210C5E8, 0x10);

static void copyFields0ToC_0210C5E8(CopyBlock_0210C5E8* src, CopyBlock_0210C5E8* dst)
{
    PAINTSPLASH_FUNC(0x0210C5E8, void, src, dst);
    if (dst == nullptr) return;
    dst->mField0x0 = src->mField0x0;
    dst->mField0x4 = src->mField0x4;
    dst->mField0x8 = src->mField0x8;
    dst->mField0xC = src->mField0xC;
}

VERIFY(0x0210C5E8, copyFields0ToC_0210C5E8);
