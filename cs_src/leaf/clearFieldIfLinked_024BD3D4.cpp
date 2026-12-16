#include "paintsplash.h"

static void clearFieldIfLinked_024BD3D4(u32 object)
{
    PAINTSPLASH_FUNC(0x024BD3D4, void, object);
    if ((gabi::load<u32>(object) | gabi::load<u32>(object + 4u)) == 0u) {
        return;
    }
    u32 first = gabi::call<u32>(0x02414A40, object);
    if (first == 0u) {
        return;
    }
    u32 second = gabi::call<u32>(0x02414A40, object);
    u32 result = gabi::call<u32>(0x02134D2C, second);
    gabi::store<u8>(result + 0x54Cu, 0u);
    u32 markedObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(markedObject + 0x14u, 1u);
}

VERIFY(0x024BD3D4, clearFieldIfLinked_024BD3D4);
