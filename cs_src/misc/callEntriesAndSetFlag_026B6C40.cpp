#include "paintsplash.h"

struct Self026B6C40 {
    u8 _pad0x6[0x6];
    be<u8> mField0x6;
    u8 _pad0x7[0x879];
    be<u32> mEntries0x880[3];
};

PAINTSPLASH_OFFSET(Self026B6C40, mField0x6, 0x6);
PAINTSPLASH_OFFSET(Self026B6C40, mEntries0x880, 0x880);

static void callEntriesAndSetFlag_026B6C40(Self026B6C40* self)
{
    PAINTSPLASH_FUNC(0x026B6C40, void, self);
    if (self->mField0x6 != 0u) {
        return;
    }
    for (u32 i = 0u; i < 3u; i++) {
        gabi::call<void>(0x026B760C, (u32)self->mEntries0x880[i]);
    }
    self->mField0x6 = 1u;
}

VERIFY(0x026B6C40, callEntriesAndSetFlag_026B6C40);
