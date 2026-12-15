#include "paintsplash.h"


static u32 callSubObjectThenCall_023CA374(void* self)
{
    PAINTSPLASH_FUNC(0x023CA374, u32, self);
    void* subObject = gabi::at<void>(gabi::ea(self) + 0x20);
    gabi::call<void>(0x023C9AFC, subObject);
    return gabi::call<u32>(0x023C9798, self);
}

VERIFY(0x023CA374, callSubObjectThenCall_023CA374);
