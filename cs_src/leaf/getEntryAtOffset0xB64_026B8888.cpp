#include "paintsplash.h"

struct Table026B8888 {
    u8 _pad[0xB64];
    be<u32> mEntries[10];
};

PAINTSPLASH_OFFSET(Table026B8888, mEntries, 0xB64);

static u32 getEntryAtOffset0xB64_026B8888(Table026B8888* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026B8888, u32, self, index);
    return (9u - index) < 10u ? self->mEntries[index] : 0u;
}

VERIFY(0x026B8888, getEntryAtOffset0xB64_026B8888);
