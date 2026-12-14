#include "paintsplash.h"

static void call02631F64WithObjectPlus18_02420ED0(u32 object)
{
    PAINTSPLASH_FUNC(0x02420ED0, void, object);
    gabi::call<void>(0x02631F64, object + 0x18u, 0x100460B8u, 0u, 0u, 0u);
}

VERIFY(0x02420ED0, call02631F64WithObjectPlus18_02420ED0);
