#include "paintsplash.h"

struct Indexed02166CCC {
    u8 _pad0x18[0x18];
    be<u32> mHeads0x18[1];
    u8 _pad0x1C[0x40 - 0x1C];
    be<u32> mEntries0x40[1];
};

PAINTSPLASH_OFFSET(Indexed02166CCC, mHeads0x18, 0x18);
PAINTSPLASH_OFFSET(Indexed02166CCC, mEntries0x40, 0x40);

static u32 lookupLinked_02166CCC(Indexed02166CCC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02166CCC, u32, self, index);
    u32 entry = self->mEntries0x40[index & 0x3FFFFFFFu].get();
    if (gabi::call<u32>(0x0216684C, self, entry) != 0u) {
        u32 head = self->mHeads0x18[gabi::cpu->r[4] & 0x3FFFFFFFu].get();
        return gabi::call<u32>(0x02134B14, head);
    }
    return 0u;
}

VERIFY(0x02166CCC, lookupLinked_02166CCC);
