#include "paintsplash.h"
#include "g_globals.h"

struct SweepEntry_02632544 {
    be<u32> mField0x0;
    be<s32> mValue0x4;
    u8 _pad0x8[0x18];
};

PAINTSPLASH_SIZE(SweepEntry_02632544, 0x20);
PAINTSPLASH_OFFSET(SweepEntry_02632544, mValue0x4, 0x4);

struct SweepHead_02632544 {
    u8 _pad0x48[0x48];
    gptr<SweepEntry_02632544> mEntryList;
};

PAINTSPLASH_OFFSET(SweepHead_02632544, mEntryList, 0x48);

static void sweepValues_02632544(SweepHead_02632544* self, SweepEntry_02632544* entries)
{
    PAINTSPLASH_FUNC(0x02632544, void, self, entries);
    u32 destination, entryAddress;
    f32 value;
    self->mEntryList = entries, destination = gabi::ea(self) + 0x4C, entryAddress = gabi::ea(entries) + 0x20,
        value = g_100927C4.get();
    if (entries->mValue0x4 == 0) return;
    for (;;) {
        *gabi::at<be<f32>>(destination) = value;
        if (gabi::at<SweepEntry_02632544>(entryAddress)->mValue0x4 == 0) return;
        destination += 4, entryAddress += 0x20;
    }
}

VERIFY(0x02632544, sweepValues_02632544);
