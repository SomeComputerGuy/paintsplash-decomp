#include "paintsplash.h"

struct Self023C4850 {
    u8 _pad0x00[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self023C4850, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self023C4850, mField0x18, 0x18);

struct Ret023C4850 {
    u8 _pad0x00[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Ret023C4850, mField0x44, 0x44);

static void closeIfSetAndStore_023C4850(Self023C4850* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023C4850, void, self, argument);
    if (self->mField0x18.get() != 0)
        gabi::call<void>(0x023C5230, self->mField0x18.get(), 3u);
    u32 ret = gabi::call<u32>(0x023C5180, 0u, self->mField0x14.get());
    self->mField0x18 = ret;
    gabi::store<u32>(ret + 0x44u, argument);
}

VERIFY(0x023C4850, closeIfSetAndStore_023C4850);
