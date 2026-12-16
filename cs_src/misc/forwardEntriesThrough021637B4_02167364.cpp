#include "paintsplash.h"

struct Owner02167364 {
    u8 _pad0x18[0x18];
    be<u32> mEntries0x18[10];
};

PAINTSPLASH_OFFSET(Owner02167364, mEntries0x18, 0x18);

static void forwardEntriesThrough021637B4_02167364(Owner02167364* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02167364, void, self, value);
    for (u32 i = 0; i < 10u; i++) {
        u32 entry = self->mEntries0x18[i];
        if (entry != 0) gabi::call<void>(0x021637B4, gabi::call<u32>(0x02134AD0, entry), value);
    }
}

VERIFY(0x02167364, forwardEntriesThrough021637B4_02167364);
