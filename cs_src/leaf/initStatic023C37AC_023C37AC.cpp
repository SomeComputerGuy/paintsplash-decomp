#include "paintsplash.h"

static void initStatic023C37AC(u32 object)
{
    PAINTSPLASH_FUNC(0x023C37AC, void, object);
    if (object == 0) {
        object = gabi::call<u32>(0x02413DAC, 4u);
        if (object == 0) {
            return;
        }
    }
    gabi::store<u32>(object, 0x100408B0u);
}

VERIFY(0x023C37AC, initStatic023C37AC);
