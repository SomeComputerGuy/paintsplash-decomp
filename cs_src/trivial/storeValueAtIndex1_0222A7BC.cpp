#include "paintsplash.h"

static void storeValueAtIndex1_0222A7BC(u8* self)
{
    PAINTSPLASH_FUNC(0x0222A7BC, void, self);
    gabi::call<void>(0x026B88E8, self, 1u, gabi::at<u8>(0x0222A638u));
}

VERIFY(0x0222A7BC, storeValueAtIndex1_0222A7BC);
