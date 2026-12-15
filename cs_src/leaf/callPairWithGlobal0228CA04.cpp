#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0228CA04);

static void callPairWithGlobal0228CA04(Object0228CA04* self, u32 value, u8* buffer, u32 flag)
{
    PAINTSPLASH_FUNC(0x0228CA04, void, self, value, buffer, flag);
    u32 global = gabi::call<u32>(0x0228554C);
    gabi::call<void>(0x02286748, global, self, value, buffer, flag);
}

VERIFY(0x0228CA04, callPairWithGlobal0228CA04);
