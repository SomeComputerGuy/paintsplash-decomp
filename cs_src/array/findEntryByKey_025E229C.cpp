#include "paintsplash.h"

struct Key025E229C {
    be<u32> mHigh0x0;
    be<u32> mLow0x4;
};

struct Entry025E229C {
    u8 _pad0xAC[0xAC];
    be<u32> mKey0xAC;
};

PAINTSPLASH_OFFSET(Key025E229C, mLow0x4, 0x4);
PAINTSPLASH_OFFSET(Entry025E229C, mKey0xAC, 0xAC);

static u8* findEntryByKey_025E229C(u8* self, Key025E229C* key)
{
    PAINTSPLASH_FUNC(0x025E229C, u8*, self, key);
    u32 index = (key->mLow0x4 >> 16) & 0xFFFFu;
    Entry025E229C* entry = gabi::at<Entry025E229C>(gabi::ea(self) + index * 0x38u);
    if (key->mHigh0x0 == entry->mKey0xAC) {
        return reinterpret_cast<u8*>(entry) + 0x78;
    }
    return nullptr;
}

VERIFY(0x025E229C, findEntryByKey_025E229C);
