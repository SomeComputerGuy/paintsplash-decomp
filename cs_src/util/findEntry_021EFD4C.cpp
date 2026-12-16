#include "paintsplash.h"

struct Entry021EFD4C {
    gptr<const char> mName0x00;
};

struct Owner021EFD4C {
    u8 _pad0x0C[0x0C];
    be<u32> mEntries0x0C;
};

PAINTSPLASH_OFFSET(Owner021EFD4C, mEntries0x0C, 0x0C);
PAINTSPLASH_OFFSET(Entry021EFD4C, mName0x00, 0x00);

static bool stringsEqual021EFD4C(u32 a, u32 b)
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

static Entry021EFD4C* findEntry021EFD4C(Owner021EFD4C* self, const char* name)
{
    PAINTSPLASH_FUNC(0x021EFD4C, Entry021EFD4C*, self, name);
    u32 nameAddr;
    be<u32>* entries = (nameAddr = gabi::ea(name), gabi::at<be<u32>>(self->mEntries0x0C.get()));
    if (gabi::at<Entry021EFD4C>(entries[0].get()) == nullptr) return nullptr;
    for (u32 i = 0; ; i += 1u) {
        Entry021EFD4C* current = gabi::at<Entry021EFD4C>(entries[i].get());
        u32 candidateName = gabi::ea(current->mName0x00.get());
        if (stringsEqual021EFD4C(candidateName, nameAddr)) return current;
        if (gabi::at<Entry021EFD4C>(entries[i + 1u].get()) == nullptr) return nullptr;
    }
}

VERIFY(0x021EFD4C, findEntry021EFD4C);
