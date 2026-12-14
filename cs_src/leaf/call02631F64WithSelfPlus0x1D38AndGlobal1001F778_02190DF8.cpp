#include "paintsplash.h"

static void call02631F64WithSelfPlus0x1D38AndGlobal1001F778_02190DF8(u8* self)
{
    PAINTSPLASH_FUNC(0x02190DF8, void, self);
    gabi::call<void>(0x02631F64, self + 0x1D38, 0x1001F778u, 0u, 0u, 0u);
}

VERIFY(0x02190DF8, call02631F64WithSelfPlus0x1D38AndGlobal1001F778_02190DF8);
