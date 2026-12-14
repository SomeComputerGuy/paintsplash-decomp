#include "paintsplash.h"

struct Holder0266CE74 {
    u8 _pad0x0[0x2BC];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(Holder0266CE74, mEntries, 0x2BC);

static u32 getIndexedField0x2BC_0266CE74(Holder0266CE74* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0266CE74, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x0266CE74, getIndexedField0x2BC_0266CE74);
