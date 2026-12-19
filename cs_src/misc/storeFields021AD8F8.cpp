#include "paintsplash.h"
#include "g_globals.h"

struct Self021AD8F8 {
    u8 _pad0x2DA4[0x2DA4];
    be<u32> mField0x2DA4;
    be<u32> mField0x2DA8;
    u8 _padTo0x2FD0[0x2FD0 - 0x2DAC];
    be<u32> mField0x2FD0;
    be<u32> mField0x2FD4;
};

PAINTSPLASH_OFFSET(Self021AD8F8, mField0x2DA4, 0x2DA4);
PAINTSPLASH_OFFSET(Self021AD8F8, mField0x2DA8, 0x2DA8);
PAINTSPLASH_OFFSET(Self021AD8F8, mField0x2FD0, 0x2FD0);
PAINTSPLASH_OFFSET(Self021AD8F8, mField0x2FD4, 0x2FD4);

static void storeFields_021AD8F8(Self021AD8F8* self)
{
    PAINTSPLASH_FUNC(0x021AD8F8, void, self);
    u32 argument = self->mField0x2DA4;
    Pair32 pair = gabi::call<Pair32>(0x0216B718, g_100B5F4C.get(), argument);
    u32 nextArgument;
    self->mField0x2FD4 = pair.r4, self->mField0x2FD0 = pair.r3, nextArgument = self->mField0x2DA8;
    gabi::call<void>(0x021AD8DC, self, nextArgument);
}

VERIFY(0x021AD8F8, storeFields_021AD8F8);
