#include "paintsplash.h"
#include "Class_0240EF20.h"

struct Entry0240EC64 {
    be<u32> mValues[4];
};

static void clearMatching0240EC64(Class_0240EF20* self)
{
    PAINTSPLASH_FUNC(0x0240EC64, void, self);
    u32 count = self->field_0x2C0.get();
    for (u32 i = 0u; i < count; i++) {
        u32 entryAddr = self->field_0x2B8.get() + i * 16u;
        Entry0240EC64* entry = gabi::at<Entry0240EC64>(entryAddr);
        if ((entry->mValues[0].get() | entry->mValues[1].get()) != 0u) {
            u32 found = gabi::call<u32>(0x02414A40, entry);
            if (found != 0u && gabi::load<u32>(found) != 0u && gabi::load<u32>(found + 0x14u) == entry->mValues[2].get()) {
                gabi::call<u32>(0x0226DBCC, self->field_0x2B8.get() + i * 16u);
                gabi::call<void>(0x02262890, gabi::cpu->r[3]);
            }
        }
        count = self->field_0x2C0.get();
    }
}

VERIFY(0x0240EC64, clearMatching0240EC64);
