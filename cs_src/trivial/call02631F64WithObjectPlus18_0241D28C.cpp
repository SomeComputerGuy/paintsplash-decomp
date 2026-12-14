#include "paintsplash.h"

static void call02631F64WithObjectPlus18_0241D28C(u32 object)
{
    PAINTSPLASH_FUNC(0x0241D28C, void, object);
    gabi::call<void>(0x02631F64, object + 0x18u, 0x10045260u, 0u, 0u, 0u);
}

VERIFY(0x0241D28C, call02631F64WithObjectPlus18_0241D28C);
