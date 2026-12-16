#include "paintsplash.h"

static void call02266080If0226603CNonZero_022EC324(u8* self)
{
    PAINTSPLASH_FUNC(0x022EC324, void, self);
    u32 result = gabi::call<u32>(0x0226603C, self);
    if (result != 0) {
        gabi::call<void>(0x02266080, self);
    }
}

VERIFY(0x022EC324, call02266080If0226603CNonZero_022EC324);
