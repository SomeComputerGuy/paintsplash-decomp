#include "paintsplash.h"

struct SplitTableHolder_020F1788 {
    u8 _pad0x1FC4[0x1FC4];
    be<u32> mHighEntries0x1FC4;
    u8 _pad0x2000[0x38];
    be<u32> mLowEntries0x2000;
};

PAINTSPLASH_OFFSET(SplitTableHolder_020F1788, mHighEntries0x1FC4, 0x1FC4);
PAINTSPLASH_OFFSET(SplitTableHolder_020F1788, mLowEntries0x2000, 0x2000);

static u32 getSplitTableEntry_020F1788(SplitTableHolder_020F1788* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020F1788, u32, self, index);
    u32 delta = (u32)index - 16384u;
    if (((u32)index | delta) & 0x80000000u) return gabi::load<u32>(self->mHighEntries0x1FC4 + ((u32)index << 2));
    return gabi::load<u32>(self->mLowEntries0x2000 + (delta << 2));
}

VERIFY(0x020F1788, getSplitTableEntry_020F1788);
