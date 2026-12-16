#include "paintsplash.h"

struct Entry02163BF4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x8];
    be<u32> mField0x10;
    u8 _pad0x14[0x8];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Entry02163BF4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Entry02163BF4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Entry02163BF4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Entry02163BF4, mField0x1C, 0x1C);

static void processEntries_02163BF4(u32 self)
{
    PAINTSPLASH_FUNC(0x02163BF4, void, self);
    for (u32 i = 0; i < 10; i++) {
        Entry02163BF4* entry = gabi::at<Entry02163BF4>(self + 0x28u + i * 0x28u);
        if ((entry->mField0x0.get() | entry->mField0x4.get()) != 0 && entry->mField0x10.get() != 0 && entry->mField0x1C.get() != 0) {
            gabi::call<void>(0x021C7EB8, entry->mField0x10.get(), 0x1001BBACu, entry->mField0x1C.get());
        }
    }
}

VERIFY(0x02163BF4, processEntries_02163BF4);
