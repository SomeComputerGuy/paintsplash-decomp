#include "paintsplash.h"

struct Entry021EFCB4 {
    gptr<const char> mName0x00;
};

struct Owner021EFCB4 {
    u8 _pad0x04[0x04];
    be<u32> mEntries0x04;
};

PAINTSPLASH_OFFSET(Owner021EFCB4, mEntries0x04, 0x04);
PAINTSPLASH_OFFSET(Entry021EFCB4, mName0x00, 0x00);

static bool stringsEqual021EFCB4(u32 a, u32 b)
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

static Entry021EFCB4* findEntry021EFCB4(Owner021EFCB4* self, const char* name)
{
    PAINTSPLASH_FUNC(0x021EFCB4, Entry021EFCB4*, self, name);
    u32 nameAddr;
    be<u32>* entries = (nameAddr = gabi::ea(name), gabi::at<be<u32>>(self->mEntries0x04.get()));
    if (gabi::at<Entry021EFCB4>(entries[0].get()) == nullptr) return nullptr;
    for (u32 i = 0; ; i += 1u) {
        Entry021EFCB4* current = gabi::at<Entry021EFCB4>(entries[i].get());
        u32 candidateName = gabi::ea(current->mName0x00.get());
        if (stringsEqual021EFCB4(candidateName, nameAddr)) return current;
        if (gabi::at<Entry021EFCB4>(entries[i + 1u].get()) == nullptr) return nullptr;
    }
}

VERIFY(0x021EFCB4, findEntry021EFCB4);
