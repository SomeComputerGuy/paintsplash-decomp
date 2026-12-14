#include "paintsplash.h"

struct Holder0266CE14 {
    u8 _pad0x0[0x38];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(Holder0266CE14, mEntries, 0x38);

static u32 getIndexedField0x38_0266CE14(Holder0266CE14* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0266CE14, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x0266CE14, getIndexedField0x38_0266CE14);
