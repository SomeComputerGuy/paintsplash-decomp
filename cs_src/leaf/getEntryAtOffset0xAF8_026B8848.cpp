#include "paintsplash.h"

struct Table026B8848 {
    u8 _pad[0xAF8];
    be<u32> mEntries[10];
};

PAINTSPLASH_OFFSET(Table026B8848, mEntries, 0xAF8);

static u32 getEntryAtOffset0xAF8_026B8848(Table026B8848* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026B8848, u32, self, index);
    return (9u - index) < 10u ? self->mEntries[index] : 0u;
}

VERIFY(0x026B8848, getEntryAtOffset0xAF8_026B8848);
