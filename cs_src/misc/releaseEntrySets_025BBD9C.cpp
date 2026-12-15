#include "paintsplash.h"

struct Entry025BBD9C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x18];
};

struct EntrySetOwner025BBD9C {
    u8 _pad0x8[0x8];
};

PAINTSPLASH_OFFSET(Entry025BBD9C, mField0xC, 0xC);
PAINTSPLASH_SIZE(Entry025BBD9C, 0x28);

static void releaseEntrySets_025BBD9C(EntrySetOwner025BBD9C* self)
{
    PAINTSPLASH_FUNC(0x025BBD9C, void, self);
    u32 selfEa = gabi::ea(self);
    u32 first;
    u32 second;
    u32 func;
    for (u32 i = 0; i < 4; i++) {
        Entry025BBD9C* entry = gabi::at<Entry025BBD9C>(selfEa + 0x2A0 + i * 0x28);
        if ((entry->mField0x8.get() | entry->mField0xC.get()) != 0) {
            (first = gabi::call<u32>(0x02414A40, &entry->mField0x8));
            if (first != 0) {
                (second = gabi::call<u32>(0x02414A40, &entry->mField0x8), func = gabi::load<u32>(gabi::load<u32>(second + 0xC) + 0x64), gabi::call_ptr<void>(func, second));
            }
        }
    }
    for (u32 i = 0; i < 0xA; i++) {
        Entry025BBD9C* entry = gabi::at<Entry025BBD9C>(selfEa + 0x8 + i * 0x28);
        if ((entry->mField0x8.get() | entry->mField0xC.get()) != 0) {
            (first = gabi::call<u32>(0x02414A40, &entry->mField0x8));
            if (first != 0) {
                (second = gabi::call<u32>(0x02414A40, &entry->mField0x8), func = gabi::load<u32>(gabi::load<u32>(second + 0xC) + 0x64), gabi::call_ptr<void>(func, second));
            }
        }
    }
    (gabi::store<u8>(selfEa + 0x1A0, 0), gabi::store<u32>(selfEa + 0x19C, 0), gabi::store<u32>(selfEa + 0x220, 0));
}

VERIFY(0x025BBD9C, releaseEntrySets_025BBD9C);
