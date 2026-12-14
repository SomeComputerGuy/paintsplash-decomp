#include "paintsplash.h"

static u32 forwardConsts1And8023025C0()
{
    PAINTSPLASH_FUNC(0x023025C0, u32);
    return gabi::call<u32>(0x025DDE0C, 1u, 8u);
}
VERIFY(0x023025C0, forwardConsts1And8023025C0);
