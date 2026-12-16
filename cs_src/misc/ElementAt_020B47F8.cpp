#include "paintsplash.h"

struct ElementTable020B47F8 {
    u8 _pad0x10C[0x10C];
    be<u32> mEntries;
    be<u32> mCount;
    u8 _pad0x114[0x12C - 0x114];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(ElementTable020B47F8, mEntries, 0x10C);
PAINTSPLASH_OFFSET(ElementTable020B47F8, mCount, 0x110);
PAINTSPLASH_OFFSET(ElementTable020B47F8, mContext, 0x12C);

static s32 elementAt020B47F8(ElementTable020B47F8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020B47F8, s32, self, index);
    u32 count = self->mCount;
    if (count == 0u) return -1;
    if (index >= count) return -5;
    return gabi::call<s32>(0x020D99C0, (u32)self->mContext, (u32)self->mEntries + (index << 4));
}

VERIFY(0x020B47F8, elementAt020B47F8);
