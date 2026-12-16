#include "paintsplash.h"

struct Holder020ABADC {
    u8 _pad0x4C[0x4C];
    be<u32> mEntries0x4C;
    be<u32> mLimit0x50;
};

struct Entry020ABADC {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
};

struct Owner020ABADC {
    u8 _pad0x08[0x08];
    gptr<Holder020ABADC> mHolder0x08;
    u8 _pad0x0C[0x04];
    be<u32> mTable0x10;
};

PAINTSPLASH_OFFSET(Holder020ABADC, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(Holder020ABADC, mLimit0x50, 0x50);
PAINTSPLASH_OFFSET(Entry020ABADC, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Owner020ABADC, mHolder0x08, 0x08);
PAINTSPLASH_OFFSET(Owner020ABADC, mTable0x10, 0x10);

static u32 lookupTableValueForEntry_020ABADC(Owner020ABADC* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020ABADC, u32, self, index);
    Holder020ABADC* holder = self->mHolder0x08.get();
    u32 entryAddr;
    u32 sum;
    entryAddr = holder->mEntries0x4C.get() + ((u32)index << 4), sum = 0u;
    if ((u32)index < holder->mLimit0x50.get()) {
        Entry020ABADC* entry = gabi::at<Entry020ABADC>(entryAddr);
        if ((s32)gabi::call<s32>(0x020A7280, entry) != 0 || (entry->mField0x0C.get() & 0x80000000u) != 0u) return 0u;
        if ((s32)gabi::call<s32>(0x020A758C, entry) != 4) return 0u;
        if (index != 0) {
            u32 offset;
            s32 remaining;
            offset = 0u, remaining = index;
            do {
                u32 base;
                u32 value;
                base = self->mHolder0x08.get()->mEntries0x4C.get(), value = gabi::call<u32>(0x020A7684, base + offset), remaining = remaining - 1, offset = offset + 0x10u, sum = sum + value;
            } while (remaining != 0);
        }
        return gabi::load<u32>(self->mTable0x10.get() + (((sum << 2) | (sum >> 30)) & 0xFFFFFFFCu));
    }
    return 0u;
}

VERIFY(0x020ABADC, lookupTableValueForEntry_020ABADC);
