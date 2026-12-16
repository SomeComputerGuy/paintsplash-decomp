#include "paintsplash.h"

static void fillEmptySlots_022857C4(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x022857C4, void, selfAddress);
    gabi::call<void>(0x02285754, selfAddress);
    for (u32 offset = 0; offset < 0x100u; offset += 4u) {
        if (gabi::load<u32>(selfAddress + offset) == 0) {
            u32 object = gabi::call<u32>(0x02413DAC, 0x80u);
            if (object != 0)
                object = gabi::call<u32>(0x022852BC, object);
            gabi::store<u32>(selfAddress + offset, object);
        }
    }
}

VERIFY(0x022857C4, fillEmptySlots_022857C4);
