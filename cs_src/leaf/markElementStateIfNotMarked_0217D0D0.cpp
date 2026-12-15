#include "paintsplash.h"

static void markElementStateIfNotMarked_0217D0D0(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x0217D0D0, void, self, index);
    u32 element = self + index * 0x318u;
    if (gabi::load<u32>(element + 0x56Cu) != 2u) {
        gabi::store<u32>(element + 0x56Cu, 2u);
        u32 result = gabi::call<u32>(0x0217CE2C, self, index);
        if (gabi::load<u8>(result + 1u) != 0u) {
            gabi::call<void>(0x0217A3BC, result, 1u, 0x1F4u, 0u, 2u);
        }
    }
}

VERIFY(0x0217D0D0, markElementStateIfNotMarked_0217D0D0);
