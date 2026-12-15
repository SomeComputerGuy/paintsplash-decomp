#include "paintsplash.h"

struct Entry021EFAE0 {
    gptr<const char> mName0x00;
};

struct Owner021EFAE0 {
    u8 _pad0x14[0x14];
    be<u32> mEntries0x14;
};

PAINTSPLASH_OFFSET(Owner021EFAE0, mEntries0x14, 0x14);
PAINTSPLASH_OFFSET(Entry021EFAE0, mName0x00, 0x00);

static bool stringsEqual021EFAE0(u32 a, u32 b)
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

static Entry021EFAE0* findEntry021EFAE0(Owner021EFAE0* self, const char* name)
{
    PAINTSPLASH_FUNC(0x021EFAE0, Entry021EFAE0*, self, name);
    u32 nameAddr;
    be<u32>* entries = (nameAddr = gabi::ea(name), gabi::at<be<u32>>(self->mEntries0x14.get()));
    if (gabi::at<Entry021EFAE0>(entries[0].get()) == nullptr) return nullptr;
    for (u32 i = 0; ; i += 1u) {
        Entry021EFAE0* current = gabi::at<Entry021EFAE0>(entries[i].get());
        u32 candidateName = gabi::ea(current->mName0x00.get());
        if (stringsEqual021EFAE0(candidateName, nameAddr)) return current;
        if (gabi::at<Entry021EFAE0>(entries[i + 1u].get()) == nullptr) return nullptr;
    }
}

VERIFY(0x021EFAE0, findEntry021EFAE0);
