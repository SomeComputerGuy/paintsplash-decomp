#include "paintsplash.h"
#include "g_globals.h"

static void callVtableWithFloat_0249FC1C(u32 object, f32 value)
{
    PAINTSPLASH_FUNC(0x0249FC1C, void, object, value);
    u32 first = gabi::call<u32>(0x02414A40, object);
    u32 resolved = gabi::call<u32>(0x02135090, first);
    u32 function = gabi::load<u32>(gabi::load<u32>(resolved + 4u) + 0xC4u);
    gabi::call_ptr<void>(function, resolved, 0u, value);
    u32 markedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(markedObject + 0x14u, 1u);
}

VERIFY(0x0249FC1C, callVtableWithFloat_0249FC1C);
