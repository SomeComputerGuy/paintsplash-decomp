#include "paintsplash.h"

struct Entry026A0814 {
    be<u32> mWord0x0;
    be<u16> mNext0x4;
    be<u16> mNext0x6;
    be<u32> mField0x8;
};

PAINTSPLASH_SIZE(Entry026A0814, 0xC);

struct Self026A0814 {
    u8 _pad0x8[0x8];
    Entry026A0814 mEntries[1];
};

PAINTSPLASH_OFFSET(Self026A0814, mEntries, 0x8);

static Entry026A0814* find026A0814(Self026A0814* self, u32 key)
{
    PAINTSPLASH_FUNC(0x026A0814, Entry026A0814*, self, key);
    u32 table = gabi::ea(self) + 8;
    u32 mark = table;
    u32 entry = mark + (((u32)(u16)gabi::load<u16>(gabi::ea(self) + 0xC) << 4) & 0xFFFFFFF0u);
    while (gabi::load<u32>(mark) > gabi::load<u32>(entry)) {
        u32 result = gabi::call<u32>(0x026A0804, key, gabi::load<u32>(entry));
        mark = entry;
        u32 nextIndex;
        if (result == 0) {
            nextIndex = ((u32)(u16)gabi::load<u16>(entry + 4) << 4) & 0xFFFFFFF0u;
        } else {
            nextIndex = ((u32)(u16)gabi::load<u16>(entry + 6) << 4) & 0xFFFFFFF0u;
        }
        entry = table + nextIndex;
    }
    u32 length = gabi::load<u32>(entry + 8);
    if (length == 0) {
        return nullptr;
    }
    u32 text = entry + 8 + length - 4;
    if (text == key) {
        return gabi::at<Entry026A0814>(entry);
    }
    if (gabi::load<u32>(text) != gabi::load<u32>(key)) {
        return nullptr;
    }
    for (u32 offset = 4;; ++offset) {
        if (gabi::load<u8>(key + offset) != gabi::load<u8>(text + offset)) {
            return nullptr;
        }
        if (gabi::load<u8>(key + offset) == 0) {
            return gabi::at<Entry026A0814>(entry);
        }
    }
}

VERIFY(0x026A0814, find026A0814);
