#include "paintsplash.h"

struct EntryHolder020ABCC0 {
    u8 _pad0x4C[0x4C];
    be<u32> mEntries0x4C;
    be<u32> mCount0x50;
};

struct Owner020ABCC0 {
    u8 _pad0x8[0x8];
    gptr<EntryHolder020ABCC0> mInner0x8;
    u8 _pad0x10[4];
    be<u32> mTable0x10;
};

PAINTSPLASH_OFFSET(EntryHolder020ABCC0, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(EntryHolder020ABCC0, mCount0x50, 0x50);
PAINTSPLASH_OFFSET(Owner020ABCC0, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Owner020ABCC0, mTable0x10, 0x10);

static f64 getDoubleAt020ABCC0_020ABCC0(Owner020ABCC0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020ABCC0, f64, self, index);
    EntryHolder020ABCC0* inner = self->mInner0x8.get();
    if (index >= inner->mCount0x50) {
        return gabi::load<f64>(0x1000C3D0u);
    }
    u32 entryAddr = inner->mEntries0x4C + (index << 4);
    if ((s32)gabi::call<u32>(0x020A7280, entryAddr) != 0) {
        return gabi::load<f64>(0x1000C3D0u);
    }
    if ((*gabi::at<be<u32>>(entryAddr + 0xCu) & 0x80000000u) != 0) {
        return gabi::load<f64>(0x1000C3D0u);
    }
    if ((s32)gabi::call<u32>(0x020A758C, entryAddr) != 8) {
        return gabi::load<f64>(0x1000C3D0u);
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
    return gabi::load<f64>(addr);
}

VERIFY(0x020ABCC0, getDoubleAt020ABCC0_020ABCC0);
