#include "paintsplash.h"

static u32 lazySingleton02318FA4(u32 incoming)
{
    PAINTSPLASH_FUNC(0x02318FA4, u32, incoming);
    u32 result = gabi::load<u32>(0x100B5110);
    if (result == 0) {
        result = gabi::call<u32>(0x02413DAC, 0x20u);
        if (result != 0) {
            result = gabi::call<u32>(0x02318C74, result);
        }
        gabi::store<u32>(0x100B5110, result);
    } else {
        result = incoming;
    }
    return result;
}

VERIFY(0x02318FA4, lazySingleton02318FA4);
