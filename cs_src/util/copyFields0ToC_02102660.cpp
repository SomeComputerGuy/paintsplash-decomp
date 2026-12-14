#include "paintsplash.h"

struct CopyBlock_02102660 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(CopyBlock_02102660, 0x10);

static void copyFields0ToC_02102660(CopyBlock_02102660* src, CopyBlock_02102660* dst)
{
    PAINTSPLASH_FUNC(0x02102660, void, src, dst);
    if (dst == nullptr) return;
    dst->mField0x0 = src->mField0x0;
    dst->mField0x4 = src->mField0x4;
    dst->mField0x8 = src->mField0x8;
    dst->mField0xC = src->mField0xC;
}

VERIFY(0x02102660, copyFields0ToC_02102660);
