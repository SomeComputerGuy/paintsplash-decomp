#include "paintsplash.h"

static u32 call02631F64WithFixedArguments_02416540(u32 self)
{
    PAINTSPLASH_FUNC(0x02416540, u32, self);
    return gabi::call<u32>(0x02631F64, self, 0x10044004u, 0u, 1u, 1u);
}

VERIFY(0x02416540, call02631F64WithFixedArguments_02416540);
