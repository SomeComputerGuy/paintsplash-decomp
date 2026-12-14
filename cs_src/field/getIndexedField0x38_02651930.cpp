#include "paintsplash.h"

struct Holder02651930 {
    u8 _pad0x0[0x38];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(Holder02651930, mEntries, 0x38);

static u32 getIndexedField0x38_02651930(Holder02651930* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02651930, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x02651930, getIndexedField0x38_02651930);
