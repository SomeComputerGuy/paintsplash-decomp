#include "paintsplash.h"

struct EntryHolder020ABF4C {
    u8 _pad0x4C[0x4C];
    be<u32> mEntries0x4C;
    be<u32> mCount0x50;
};

struct Owner020ABF4C {
    u8 _pad0x8[0x8];
    gptr<EntryHolder020ABF4C> mInner0x8;
    u8 _pad0x10[4];
    be<u32> mTable0x10;
};

PAINTSPLASH_OFFSET(EntryHolder020ABF4C, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(EntryHolder020ABF4C, mCount0x50, 0x50);
PAINTSPLASH_OFFSET(Owner020ABF4C, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Owner020ABF4C, mTable0x10, 0x10);

static u32 getWordAt020ABF4C_020ABF4C(Owner020ABF4C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020ABF4C, u32, self, index);
    EntryHolder020ABF4C* inner = self->mInner0x8.get();
    if (index >= inner->mCount0x50) {
        return 0;
    }
    u32 total = 0;
    if ((s32)index != 0) {
        u32 remaining = index, offset = 0;
        do {
            total += gabi::call<u32>(0x020A7684, self->mInner0x8->mEntries0x4C + offset);
            remaining--;
            offset += 0x10u;
        } while ((s32)remaining != 0);
    }
    u32 rotatedIndex = (index << 4);
    u32 entryAddr = self->mInner0x8->mEntries0x4C + rotatedIndex;
    if ((*gabi::at<be<u32>>(entryAddr + 0xCu) & 0x80000000u) != 0) {
        return self->mTable0x10 + (total << 2);
    }
    if ((s32)gabi::call<u32>(0x020A7280, entryAddr) == 0) {
        return self->mTable0x10 + (total << 2);
    }
    u32 entryAddr2 = self->mInner0x8->mEntries0x4C + rotatedIndex;
    u32 flags = *gabi::at<be<u32>>(entryAddr2 + 0xCu);
    if ((flags & 0x20000000u) != 0) {
        return self->mTable0x10 + (total << 2);
    }
    return gabi::load<u32>(self->mTable0x10 + (total << 2));
}

VERIFY(0x020ABF4C, getWordAt020ABF4C_020ABF4C);
