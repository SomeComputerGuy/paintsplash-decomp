#include "paintsplash.h"
#include "Class_020F1788.h"

static u32 getSplitTableEntry_020F1788(Class_020F1788* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020F1788, u32, self, index);
    u32 delta = (u32)index - 16384u;
    if (((u32)index | delta) & 0x80000000u) return gabi::load<u32>(self->mHighEntries0x1FC4 + ((u32)index << 2));
    return gabi::load<u32>(self->mLowEntries0x2000 + (delta << 2));
}

VERIFY(0x020F1788, getSplitTableEntry_020F1788);
