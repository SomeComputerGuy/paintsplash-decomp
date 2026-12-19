#include "paintsplash.h"
#include "g_globals.h"

static void registerConvertedObject_02587DA8(u32 index, u32 object)
{
    PAINTSPLASH_FUNC(0x02587DA8, void, index, object);
    u32 converted = gabi::call<u32>(0x0211E564, object);
    u32 result = gabi::call<u32>(0x024389F4, g_100B5F68.get(), converted), offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    gabi::store<u32>(g_100B5F7C.get() + offset + 0x2Cu, result);
    u32 markedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(markedObject + 0x14u, 1u);
}

VERIFY(0x02587DA8, registerConvertedObject_02587DA8);
