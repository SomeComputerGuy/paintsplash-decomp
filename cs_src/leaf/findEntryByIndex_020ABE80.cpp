#include "paintsplash.h"

struct IndexedOwner020ABE80 {
    u8 _pad0x8[8];
    be<u32> mInner0x8;
    u8 _pad0x10[4];
    be<u32> mTable0x10;
};

struct IndexedInner020ABE80 {
    u8 _pad0x4C[0x4C];
    be<u32> mEntries0x4C;
    be<u32> mLimit0x50;
};

PAINTSPLASH_OFFSET(IndexedOwner020ABE80, mInner0x8, 8);
PAINTSPLASH_OFFSET(IndexedOwner020ABE80, mTable0x10, 0x10);
PAINTSPLASH_OFFSET(IndexedInner020ABE80, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(IndexedInner020ABE80, mLimit0x50, 0x50);

static u32 findEntryByIndex_020ABE80(IndexedOwner020ABE80* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020ABE80, u32, self, index);
    IndexedInner020ABE80* inner = gabi::at<IndexedInner020ABE80>(self->mInner0x8);
    if (!(index < inner->mLimit0x50))
        return 0u;
    u32 rotated = index << 4;
    if (gabi::call<u32>(0x020A7280, inner->mEntries0x4C + rotated) == 0u)
        return 0u;
    u32 accumulated = 0u, offset = 0u;
    s32 remaining = (s32)index;
    while (remaining != 0) {
        u32 entries = gabi::at<IndexedInner020ABE80>(self->mInner0x8)->mEntries0x4C;
        accumulated += gabi::call<u32>(0x020A7684, entries + offset);
        offset += 0x10u;
        remaining -= 1;
    }
    u32 selected = accumulated << 2;
    return gabi::load<u32>(self->mTable0x10 + selected);
}

VERIFY(0x020ABE80, findEntryByIndex_020ABE80);
