#include "paintsplash.h"

struct Object026016A8 {
    u8 _opaque;
};

static void callWithClearedThirdArg_026016A8(Object026016A8* self, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x026016A8, void, self, secondArg, thirdArg);
    gabi::call<void>(0x02601548, self, secondArg, 0u, thirdArg);
}

VERIFY(0x026016A8, callWithClearedThirdArg_026016A8);
