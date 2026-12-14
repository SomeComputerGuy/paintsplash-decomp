#include "paintsplash.h"

static void call02631F64WithObjectPlus18_0241D270(u32 object)
{
    PAINTSPLASH_FUNC(0x0241D270, void, object);
    gabi::call<void>(0x02631F64, object + 0x18u, 0x1004525Cu, 0u, 0u, 0u);
}

VERIFY(0x0241D270, call02631F64WithObjectPlus18_0241D270);
