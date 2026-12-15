#include "paintsplash.h"

static u32 process021C01A0_021C01A0(u32 selfAddr, u32 arg)
{
    PAINTSPLASH_FUNC(0x021C01A0, u32, selfAddr, arg);
    u32 result = 1;
    u32 first = gabi::call<u32>(0x02134BE0, gabi::call<u32>(0x02414A40, selfAddr + 0x2BB8u));
    u32 inner = gabi::call<u32>(0x02166B9C, first, arg);
    if (gabi::load<u8>(inner + 1u) != 0) {
        result = gabi::call<u32>(0x021632B4, inner);
        if (result == 0) {
            return result;
        }
    }
    u32 second = gabi::call<u32>(0x02134BE0, gabi::call<u32>(0x02414A40, selfAddr + 0x2BB8u));
    u32 converted = gabi::call<u32>(0x021673D4, second);
    gabi::call<void>(0x021637B4, inner, converted);
    return result;
}

VERIFY(0x021C01A0, process021C01A0_021C01A0);
