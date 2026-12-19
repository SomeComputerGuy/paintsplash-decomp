#include "paintsplash.h"
#include "g_globals.h"

static void markEntryAndUpdate_0217D064(u32 object, u32 index)
{
    PAINTSPLASH_FUNC(0x0217D064, void, object, index);
    u32 entry = object + index * 0x318u;
    if (gabi::load<u32>(entry + 0x56Cu) == 2u) {
        return;
    }
    gabi::store<u32>(entry + 0x56Cu, 2u);
    u32 first = gabi::call<u32>(0x0217D044, object, index, g_1001D614.get());
    u32 second = gabi::call<u32>(0x0217CE2C, first, index);
    if (gabi::load<u8>(second + 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0217A3BC, second, 1u, 0x1F4u, 0u, 2u);
}

VERIFY(0x0217D064, markEntryAndUpdate_0217D064);
