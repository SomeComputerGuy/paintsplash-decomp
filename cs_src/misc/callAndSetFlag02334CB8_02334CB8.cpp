#include "paintsplash.h"
#include "g_globals.h"

struct FlagObject02334CB8 {
    be<u32> mFlags0x0;
};

static void callAndSetFlag02334CB8(u32 unusedArgR3, u32 self)
{
    PAINTSPLASH_FUNC(0x02334CB8, void, unusedArgR3, self);
    if (gabi::call<u32>(0x02334A9C, self) != 0u) return;
    if (gabi::call<u32>(0x023341FC, self) != 0u) return;
    gabi::call<void>(0x02334180, g_100B5178.get(), 6u, self, 0u);
    FlagObject02334CB8* object = gabi::call<FlagObject02334CB8*>(0x0231B2BC, self);
    object->mFlags0x0 |= 0x40u;
}

VERIFY(0x02334CB8, callAndSetFlag02334CB8);
