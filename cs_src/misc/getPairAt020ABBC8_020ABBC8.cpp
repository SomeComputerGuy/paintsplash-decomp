#include "paintsplash.h"

struct EntryHolder020ABBC8 {
    u8 _pad0x4C[0x4C];
    be<u32> mEntries0x4C;
    be<u32> mCount0x50;
};

struct Owner020ABBC8 {
    u8 _pad0x8[0x8];
    gptr<EntryHolder020ABBC8> mInner0x8;
    u8 _pad0x10[4];
    be<u32> mTable0x10;
};

PAINTSPLASH_OFFSET(EntryHolder020ABBC8, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(EntryHolder020ABBC8, mCount0x50, 0x50);
PAINTSPLASH_OFFSET(Owner020ABBC8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Owner020ABBC8, mTable0x10, 0x10);

static Pair32 getPairAt020ABBC8_020ABBC8(Owner020ABBC8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020ABBC8, Pair32, self, index);
    EntryHolder020ABBC8* inner = self->mInner0x8.get();
    if (index >= inner->mCount0x50) {
        return Pair32{0, 0};
    }
    u32 entryAddr = inner->mEntries0x4C + (index << 4);
    if ((s32)gabi::call<u32>(0x020A7280, entryAddr) != 0) {
        return Pair32{0, 0};
    }
    if ((*gabi::at<be<u32>>(entryAddr + 0xCu) & 0x80000000u) != 0) {
        return Pair32{0, 0};
    }
    if ((s32)gabi::call<u32>(0x020A758C, entryAddr) != 8) {
        return Pair32{0, 0};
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
    u32 addr = self->mTable0x10 + (total << 2);
    return Pair32{gabi::load<u32>(addr), gabi::load<u32>(addr + 4)};
}

VERIFY(0x020ABBC8, getPairAt020ABBC8_020ABBC8);
