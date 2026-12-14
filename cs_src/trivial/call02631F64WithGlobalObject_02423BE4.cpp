#include "paintsplash.h"

static void call02631F64WithGlobalObject_02423BE4(u32 object)
{
    PAINTSPLASH_FUNC(0x02423BE4, void, object);
    gabi::call<void>(0x02631F64, object, 0x1004636Cu, 0u, 0u, 0u);
}

VERIFY(0x02423BE4, call02631F64WithGlobalObject_02423BE4);
