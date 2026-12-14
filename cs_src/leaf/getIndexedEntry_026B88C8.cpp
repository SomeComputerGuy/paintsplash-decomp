#include "paintsplash.h"

struct Table026B88C8 {
    u8 _pad0xBAC[0xBAC];
    be<u32> mEntries[10];
};

PAINTSPLASH_OFFSET(Table026B88C8, mEntries, 0xBAC);

static u32 getIndexedEntry_026B88C8(Table026B88C8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026B88C8, u32, self, index);
    if (index > 9u) return 0u;
    return self->mEntries[index];
}

VERIFY(0x026B88C8, getIndexedEntry_026B88C8);
