#include "paintsplash.h"

struct Holder02653748 {
    u8 _pad0x0[0xC0];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(Holder02653748, mEntries, 0xC0);

static u32 getIndexedField0xC0_02653748(Holder02653748* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02653748, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x02653748, getIndexedField0xC0_02653748);
