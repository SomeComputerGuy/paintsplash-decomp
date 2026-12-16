#include "paintsplash.h"

static u32 lazySingleton022E4F3C(u32 incoming)
{
    PAINTSPLASH_FUNC(0x022E4F3C, u32, incoming);
    u32 result = gabi::load<u32>(0x100B507C);
    if (result == 0) {
        result = gabi::call<u32>(0x02413DAC, 0x460u);
        if (result != 0) {
            result = gabi::call<u32>(0x022E4D8C, result);
        }
        gabi::store<u32>(0x100B507C, result);
    } else {
        result = incoming;
    }
    return result;
}

VERIFY(0x022E4F3C, lazySingleton022E4F3C);
