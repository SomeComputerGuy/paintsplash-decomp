#include "paintsplash.h"

static void call02631F64WithSelfPlus0x1D38AndGlobal1001F76C_02190DDC(u8* self)
{
    PAINTSPLASH_FUNC(0x02190DDC, void, self);
    gabi::call<void>(0x02631F64, self + 0x1D38, 0x1001F76Cu, 0u, 0u, 0u);
}

VERIFY(0x02190DDC, call02631F64WithSelfPlus0x1D38AndGlobal1001F76C_02190DDC);
