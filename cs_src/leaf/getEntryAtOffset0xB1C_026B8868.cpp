#include "paintsplash.h"

struct Table026B8868 {
    u8 _pad[0xB1C];
    be<u32> mEntries[10];
};

PAINTSPLASH_OFFSET(Table026B8868, mEntries, 0xB1C);

static u32 getEntryAtOffset0xB1C_026B8868(Table026B8868* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026B8868, u32, self, index);
    return (9u - index) < 10u ? self->mEntries[index] : 0u;
}

VERIFY(0x026B8868, getEntryAtOffset0xB1C_026B8868);
