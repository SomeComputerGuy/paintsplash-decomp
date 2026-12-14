#include "paintsplash.h"

static void call02631F64WithObjectPlus2C8_0241EFAC(u32 object)
{
    PAINTSPLASH_FUNC(0x0241EFAC, void, object);
    gabi::call<void>(0x02631F64, object + 0x2C8u, 0x10045758u, 0u, 0u, 0u);
}

VERIFY(0x0241EFAC, call02631F64WithObjectPlus2C8_0241EFAC);
