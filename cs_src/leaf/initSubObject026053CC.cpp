#include "paintsplash.h"

static void initSubObject026053CC(u32 self)
{
    PAINTSPLASH_FUNC(0x026053CC, void, self);
    gabi::call<void>(0x02631F64, self + 0x10u, 0x1008D56Cu, 0u, 0u, 0u);
    gabi::call<void>(0x0263198C, self + 0x10u);
}

VERIFY(0x026053CC, initSubObject026053CC);
