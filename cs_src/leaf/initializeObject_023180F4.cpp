#include "paintsplash.h"

static void initializeObject_023180F4(u32 object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023180F4, void, object, flags);
    if (object == 0u) {
        return;
    }
    gabi::store<u32>(object + 4u, 0x100371F4u);
    gabi::call<void>(0x022509B8, object + 0xCu);
    gabi::call<void>(0x02319058);
    gabi::call<void>(0x02250A70, object + 0xCu, 2u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023180F4, initializeObject_023180F4);
