#include "paintsplash.h"

struct Entry0240EC64 {
    be<u32> mValues[4];
};

struct Self0240EC64 {
    u8 _pad0x00[0x2B8];
    be<u32> mField0x2B8;
    u8 _pad0x2BC[0x04];
    be<u32> mField0x2C0;
};

PAINTSPLASH_OFFSET(Self0240EC64, mField0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Self0240EC64, mField0x2C0, 0x2C0);

static void clearMatching0240EC64(Self0240EC64* self)
{
    PAINTSPLASH_FUNC(0x0240EC64, void, self);
    u32 count = self->mField0x2C0.get();
    for (u32 i = 0u; i < count; i++) {
        u32 entryAddr = self->mField0x2B8.get() + i * 16u;
        Entry0240EC64* entry = gabi::at<Entry0240EC64>(entryAddr);
        if ((entry->mValues[0].get() | entry->mValues[1].get()) != 0u) {
            u32 found = gabi::call<u32>(0x02414A40, entry);
            if (found != 0u && gabi::load<u32>(found) != 0u && gabi::load<u32>(found + 0x14u) == entry->mValues[2].get()) {
                gabi::call<u32>(0x0226DBCC, self->mField0x2B8.get() + i * 16u);
                gabi::call<void>(0x02262890, gabi::cpu->r[3]);
            }
        }
        count = self->mField0x2C0.get();
    }
}

VERIFY(0x0240EC64, clearMatching0240EC64);
