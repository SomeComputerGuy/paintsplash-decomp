#include "paintsplash.h"

static u32 createAndInitialize_022837B4(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x022837B4, u32, selfAddress);
    u32 object = selfAddress;
    if (object == 0) {
        object = gabi::call<u32>(0x02413DAC, 0x2410u);
        if (object == 0)
            return object;
    }
    gabi::call<void>(0x02745FEC, object, 0x80u, 0x48u, 0x02283CCCu);
    u32 target = object + 0x2400u;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0xCu);
        if (target == 0) {
            gabi::call<void>(0x0228379C, object);
            return object;
        }
    }
    gabi::store<u32>(target, 0u);
    gabi::store<u32>(target + 8u, 0u);
    gabi::store<u32>(target + 4u, 0u);
    gabi::call<void>(0x0228379C, object);
    return object;
}

VERIFY(0x022837B4, createAndInitialize_022837B4);
