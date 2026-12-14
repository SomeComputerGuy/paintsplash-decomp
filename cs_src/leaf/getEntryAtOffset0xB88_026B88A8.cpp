#include "paintsplash.h"

struct Table026B88A8 {
    u8 _pad[0xB88];
    be<u32> mEntries[10];
};

PAINTSPLASH_OFFSET(Table026B88A8, mEntries, 0xB88);

static u32 getEntryAtOffset0xB88_026B88A8(Table026B88A8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026B88A8, u32, self, index);
    return (9u - index) < 10u ? self->mEntries[index] : 0u;
}

VERIFY(0x026B88A8, getEntryAtOffset0xB88_026B88A8);
