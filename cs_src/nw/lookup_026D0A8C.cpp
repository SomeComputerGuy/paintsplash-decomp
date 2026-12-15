#include "paintsplash.h"

struct ArchiveStringMatch026D0A8C {
    be<u32> mStringId;
    be<u32> mItemId;
};

PAINTSPLASH_OFFSET(ArchiveStringMatch026D0A8C, mItemId, 0x4);

static u32 lookup_026D0A8C(void* self, u32 tableIndex, const char* text)
{
    PAINTSPLASH_FUNC(0x026D0A8C, u32, self, tableIndex, text);
    void* trie = gabi::call<void*>(0x026D0888, self, tableIndex, text);
    ArchiveStringMatch026D0A8C* match = gabi::call<ArchiveStringMatch026D0A8C*>(0x026D09D8, trie, text, 0);
    if (!match) return 0xFFFFFFFF;
    const char* stored = gabi::call<const char*>(0x026D08AC, self, (u32)match->mStringId); u32 textEa = gabi::ea(text), storedEa = gabi::ea(stored), index = 0;
    u8 a;
    u8 b;
    for (;;) {
        a = *gabi::at<be<u8>>(textEa + index), b = *gabi::at<be<u8>>(storedEa + index), ++index;
        if (a != b) return 0xFFFFFFFF;
        if (!a) break;
    }
    return match->mItemId;
}

VERIFY(0x026D0A8C, lookup_026D0A8C);
