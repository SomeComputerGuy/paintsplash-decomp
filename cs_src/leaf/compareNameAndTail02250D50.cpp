#include "paintsplash.h"

static void compareNameAndTail02250D50(u32 arg3, u32 arg4, u8* name, u8* fallback)
{
    PAINTSPLASH_FUNC(0x02250D50, void, arg3, arg4, name, fallback);
    u32 nameEa = gabi::ea(name), constEa = 0x10029F4Fu;
    u32 nameByte = 0u;
    u32 constByte = 0u;
    for (;;) {
        nameByte = gabi::load<u8>(nameEa);
        nameEa += 1u;
        constByte = gabi::load<u8>(constEa);
        constEa += 1u;
        if (nameByte != constByte || nameByte == 0u) break;
    }
    if (nameByte - constByte != 0u) {
        gabi::tail_ptr<void>(0x02250B0Cu, arg3, arg4, name);
    } else {
        gabi::tail_ptr<void>(0x02250C7Cu, arg3, arg4, fallback);
    }
}

VERIFY(0x02250D50, compareNameAndTail02250D50);
