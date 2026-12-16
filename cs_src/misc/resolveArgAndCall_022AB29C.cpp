#include "paintsplash.h"

static u32 resolveArgAndCall_022AB29C(u32 selfAddress, u32 argument)
{
    PAINTSPLASH_FUNC(0x022AB29C, u32, selfAddress, argument);
    u32 resolved = gabi::call<u32>(0x022A902Cu, argument);
    return gabi::call<u32>(0x02264810u, selfAddress, 7u, resolved, 0x1002D9FCu);
}

VERIFY(0x022AB29C, resolveArgAndCall_022AB29C);
