#include "paintsplash.h"

static void callIfCreated_02334678(u8* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02334678, void, self, arg4);
    if (gabi::call<u32>(0x022608C4, arg4) == 0)
        gabi::call<void>(0x02334554, self, arg4, 0u);
}

VERIFY(0x02334678, callIfCreated_02334678);
