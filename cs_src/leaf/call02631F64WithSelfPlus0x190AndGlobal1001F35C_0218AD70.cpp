#include "paintsplash.h"

static void call02631F64WithSelfPlus0x190AndGlobal1001F35C_0218AD70(u8* self)
{
    PAINTSPLASH_FUNC(0x0218AD70, void, self);
    gabi::call<void>(0x02631F64, self + 0x190, 0x1001F35Cu, 0u, 0u, 0u);
}

VERIFY(0x0218AD70, call02631F64WithSelfPlus0x190AndGlobal1001F35C_0218AD70);
