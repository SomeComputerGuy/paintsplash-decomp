#include "paintsplash.h"

static void storeFloatInObject_024B52D4(f32 value)
{
    PAINTSPLASH_FUNC(0x024B52D4, void, value);
    u32 resolved = gabi::call<u32>(0x02159148, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x80u), 0u);
    u32 inner = gabi::load<u32>(resolved + 0xB9Cu);
    u32 result = gabi::call<u32>(0x02134F88, inner);
    gabi::store<f32>(result + 0x278u, value);
    u32 markedObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(markedObject + 0x14u, 1u);
}

VERIFY(0x024B52D4, storeFloatInObject_024B52D4);
