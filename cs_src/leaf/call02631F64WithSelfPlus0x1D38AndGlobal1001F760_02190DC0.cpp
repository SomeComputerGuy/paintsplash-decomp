#include "paintsplash.h"

static void call02631F64WithSelfPlus0x1D38AndGlobal1001F760_02190DC0(u8* self)
{
    PAINTSPLASH_FUNC(0x02190DC0, void, self);
    gabi::call<void>(0x02631F64, self + 0x1D38, 0x1001F760u, 0u, 0u, 0u);
}

VERIFY(0x02190DC0, call02631F64WithSelfPlus0x1D38AndGlobal1001F760_02190DC0);
