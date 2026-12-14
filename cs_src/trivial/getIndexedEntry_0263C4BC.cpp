#include "paintsplash.h"

struct Entries0263C4BC {
    be<u32> mEntries[1];
};

static u32 getIndexedEntry_0263C4BC(Entries0263C4BC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0263C4BC, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x0263C4BC, getIndexedEntry_0263C4BC);
