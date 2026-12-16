#include "paintsplash.h"

static u32 createObject1C022C9F54(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x022C9F54, u32, selfAddress);
    if (selfAddress == 0) {
        selfAddress = gabi::call<u32>(0x02413DAC, 0x1Cu);
        if (selfAddress == 0) {
            return selfAddress;
        }
    }
    gabi::store<u32>(selfAddress, 0u); gabi::store<u32>(selfAddress + 0x18u, 0x10031EA8u); u32 subAddress = selfAddress + 4u;
    if (subAddress == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 4u);
        if (allocated != 0) {
            gabi::store<u32>(allocated, 0u);
        }
    } else {
        gabi::store<u32>(subAddress, 0u);
    }
    gabi::store<u32>(selfAddress + 8u, 0u); gabi::store<u32>(selfAddress + 0xCu, 0u); gabi::store<u32>(selfAddress + 0x14u, 0xFFFFFFFFu); gabi::store<u32>(selfAddress + 0x10u, 0xFFFFFFFFu);
    return selfAddress;
}

VERIFY(0x022C9F54, createObject1C022C9F54);
