#include "paintsplash.h"

struct EntryInner02008DA0 {
    be<u32> mFirst0x0;
    be<u32> mEntrySize0x4;
    u8 _pad0x8[0x8];
};

struct EntrySelf02008DA0 {
    u8 _pad0xC[0xC];
    gptr<EntryInner02008DA0> mInner0xC;
    be<u32> mStep0x10;
};

struct Entry02008DA0 {
    be<u32> mIndex0x0;
    be<u32> mData0x4;
};

PAINTSPLASH_OFFSET(EntryInner02008DA0, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(EntryInner02008DA0, mEntrySize0x4, 0x4);
PAINTSPLASH_OFFSET(EntrySelf02008DA0, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(EntrySelf02008DA0, mStep0x10, 0x10);
PAINTSPLASH_OFFSET(Entry02008DA0, mIndex0x0, 0x0);
PAINTSPLASH_OFFSET(Entry02008DA0, mData0x4, 0x4);

static void insertEntry02008DA0(EntrySelf02008DA0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02008DA0, void, self, index);
    EntryInner02008DA0* inner = self->mInner0xC;
    u32 first = inner->mFirst0x0;
    if (index > first) {
        if (gabi::call<s32>(0x020071B0, self, index) != 0) {
            u32 entryAddr = gabi::call<u32>(0x02006A58, self->mStep0x10 * index + 0xBu);
            if (entryAddr != 0) {
                Entry02008DA0* entry = gabi::at<Entry02008DA0>(entryAddr); u32 storedSize = self->mInner0xC->mEntrySize0x4.get(); entry->mIndex0x0 = index, entry->mData0x4 = storedSize;
                u32 innerAddr = gabi::ea(self->mInner0xC);
                u32 copySize = gabi::at<EntryInner02008DA0>(innerAddr)->mEntrySize0x4 * self->mStep0x10;
                gabi::call<u32>(0xC0004888u, entryAddr + 8u, innerAddr + 8u, copySize);
                gabi::call<u32>(0x02006A78, gabi::ea(self->mInner0xC));
                self->mInner0xC = gabi::at<EntryInner02008DA0>(entryAddr);
            } else {
                u32 error = gabi::call<u32>(0x0209E3CC, 0u);
                if (error != 0) {
                    u32 vtable = gabi::at<be<u32>>(error)->get();
                    gabi::call_ptr<void>(gabi::at<be<u32>>(vtable + 0x10Cu)->get(), error, 0x10001DACu);
                }
            }
        }
    }
}

VERIFY(0x02008DA0, insertEntry02008DA0);
