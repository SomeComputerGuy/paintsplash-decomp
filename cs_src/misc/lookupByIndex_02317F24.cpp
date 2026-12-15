#include "paintsplash.h"

struct Indexed02317F24 {
    u8 _pad0x1038[0x1038];
    be<s32> mIndex0x1038;
};

struct IndexedTarget02317F24 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Indexed02317F24, mIndex0x1038, 0x1038);
PAINTSPLASH_OFFSET(IndexedTarget02317F24, mField0x7C, 0x7C);

static u32 lookupByIndex_02317F24(Indexed02317F24* self)
{
    PAINTSPLASH_FUNC(0x02317F24, u32, self);
    s32 index = self->mIndex0x1038;
    if (index < 0) {
        return 0x10036F68u;
    }
    u32 tableEntry = gabi::load<u32>(0x10036D64u + ((((u32)index << 4) | ((u32)index >> 28)) & 0xFFFFFFF0u) + 4);
    IndexedTarget02317F24* target = gabi::call<IndexedTarget02317F24*>(0x021EED14, tableEntry);
    if (!target) {
        return 0x10036F68u;
    }
    return target->mField0x7C;
}

VERIFY(0x02317F24, lookupByIndex_02317F24);
