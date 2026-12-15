#include "paintsplash.h"

struct Entry026A11F0 {
    u8 _pad0xC[0xC];
    be<u32> mCount0xC;
};

PAINTSPLASH_OFFSET(Entry026A11F0, mCount0xC, 0xC);

static u32 findStringEntry_026A11F0(u32 self, u32 text)
{
    PAINTSPLASH_FUNC(0x026A11F0, u32, self, text);
    if (self == 0) {
        return 0;
    }
    u32 end = text;
    while (gabi::load<u8>(end) != 0) {
        ++end;
    }
    Entry026A11F0* entry = gabi::call<Entry026A11F0*>(0x026A109C, self, text, end - text);
    if (entry == nullptr) {
        return 0;
    }
    u32 count = entry->mCount0xC;
    if (count == 0) {
        return 0;
    }
    return gabi::ea(entry) + 0xCu + count;
}

VERIFY(0x026A11F0, findStringEntry_026A11F0);
