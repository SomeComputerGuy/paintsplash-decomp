#include "paintsplash.h"

static void call02631F64WithObjectPlus20_02419C10(u32 object)
{
    PAINTSPLASH_FUNC(0x02419C10, void, object);
    gabi::call<void>(0x02631F64, object + 0x20u, 0x10044C08u, 0u, 0u, 0u);
}

VERIFY(0x02419C10, call02631F64WithObjectPlus20_02419C10);
