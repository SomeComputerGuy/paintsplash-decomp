#include "paintsplash.h"

struct TableOwner0238E89C {
    u8 _pad0x44[0x44];
    be<u16> mCount0x44;
    u8 _pad0x46[0x68 - 0x46];
    be<u32> mTable0x68;
};

PAINTSPLASH_OFFSET(TableOwner0238E89C, mCount0x44, 0x44);
PAINTSPLASH_OFFSET(TableOwner0238E89C, mTable0x68, 0x68);

static void callEachEntryInTable_0238E89C(TableOwner0238E89C* self)
{
    PAINTSPLASH_FUNC(0x0238E89C, void, self);
    for (u32 i = 0u; i < (u32)self->mCount0x44; i++) {
        gabi::call<u32>(0x0237F3A0u, gabi::load<u32>((u32)self->mTable0x68 + i * 4u));
    }
}

VERIFY(0x0238E89C, callEachEntryInTable_0238E89C);
