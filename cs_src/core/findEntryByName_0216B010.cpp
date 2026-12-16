#include "paintsplash.h"

struct Entry0216B010 {
    u8 _pad0x44[0x44];
    be<u8> mName[1];
};

struct Table0216B010 {
    u8 _pad0x468[0x468];
    be<s32> mEntryCount;
};

PAINTSPLASH_OFFSET(Table0216B010, mEntryCount, 0x468);

static Entry0216B010* findEntryByName_0216B010(Table0216B010* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0216B010, Entry0216B010*, self, name);
    s32 count = self->mEntryCount;
    for (s32 i = 0; i < count; ++i) {
        Entry0216B010* entry = gabi::at<Entry0216B010>(gabi::load<u32>(gabi::ea(self) + 0x18 + static_cast<u32>(i) * 4u));
        if (entry == nullptr) {
            continue;
        }
        u32 j = 0;
        for (;;) {
            u8 entryByte = gabi::load<u8>(gabi::ea(entry) + 0x44 + j), nameByte = gabi::load<u8>(gabi::ea(name) + j);
            if (entryByte != nameByte) {
                break;
            }
            if (entryByte == 0) {
                return entry;
            }
            ++j;
        }
    }
    return nullptr;
}

VERIFY(0x0216B010, findEntryByName_0216B010);
