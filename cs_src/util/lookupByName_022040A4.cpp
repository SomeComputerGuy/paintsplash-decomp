#include "paintsplash.h"

struct Entry022040A4 {
    gptr<const char> mName0x00;
    be<u32> mValue0x04;
};

PAINTSPLASH_OFFSET(Entry022040A4, mName0x00, 0x00);
PAINTSPLASH_OFFSET(Entry022040A4, mValue0x04, 0x04);
PAINTSPLASH_SIZE(Entry022040A4, 0x08);

static bool stringsEqual022040A4(u32 a, u32 b)
{
    u32 i = 0;
    for (;;) {
        u8 ca = gabi::load<u8>(a + i);
        u8 cb = gabi::load<u8>(b + i);
        i += 1u;
        if (ca != cb) return false;
        if (ca == 0u) return true;
    }
}

static u32 lookupByName022040A4(const char* name)
{
    PAINTSPLASH_FUNC(0x022040A4, u32, name);
    u32 nameAddr = gabi::ea(name);
    be<u32>* table = gabi::at<be<u32>>(0x100B42C0u);
    u32 result = 0;
    for (u32 i = 0; i < 0x36u; i++) {
        Entry022040A4* entry = gabi::at<Entry022040A4>(table[i].get());
        u32 candidateName = gabi::ea(entry->mName0x00.get());
        if (stringsEqual022040A4(candidateName, nameAddr)) result = entry->mValue0x04;
    }
    return result;
}

VERIFY(0x022040A4, lookupByName022040A4);
