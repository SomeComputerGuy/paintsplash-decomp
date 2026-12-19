#include "paintsplash.h"
#include "g_globals.h"

struct Entry0217CB30 {
    u8 _pad0x0[1];
    be<u8> mField0x1;
    u8 _pad0x2[2];
    be<u32> mField0x4;
};

struct Self0217CB30 {
    u8 _pad0x0[0x260];
};

PAINTSPLASH_OFFSET(Entry0217CB30, mField0x1, 1);

static u32 checkEntries0217CB30(Self0217CB30* self)
{
    PAINTSPLASH_FUNC(0x0217CB30, u32, self);
    u32 selfAddr = gabi::ea(self);
    if (gabi::load<u8>(selfAddr + 1) == 0) {
        return 0;
    }
    if (gabi::load<u8>(selfAddr + 2) != 0) {
        return 1;
    }
    u32 entriesBase = selfAddr + 0x260u;
    for (u32 i = 0; i < 5; i++) {
        Entry0217CB30* entry = gabi::at<Entry0217CB30>(entriesBase + i * 0x318u);
        if (entry->mField0x1.get() == 0) {
            continue;
        }
        u32 holder = entry->mField0x4.get();
        u32 fn = gabi::load<u32>(holder + 0x34u);
        u32 result = gabi::call_ptr<u32>(fn, entry);
        if (result == 0) {
            return 0;
        }
    }
    f32 constant = g_1001D604.get();
    for (u32 i = 0; i < 5; i++) {
        Entry0217CB30* entry = gabi::at<Entry0217CB30>(entriesBase + i * 0x318u);
        if (entry->mField0x1.get() == 0) {
            continue;
        }
        u32 first = gabi::call<u32>(0x0217AD10, entry);
        gabi::call<void>(0x02163100, first, 0u, constant);
        u32 second = gabi::call<u32>(0x0217AD10, entry);
        gabi::call<void>(0x0216309C, second, 0u, constant);
    }
    gabi::store<u8>(selfAddr + 2, 1);
    return 1;
}

VERIFY(0x0217CB30, checkEntries0217CB30);
