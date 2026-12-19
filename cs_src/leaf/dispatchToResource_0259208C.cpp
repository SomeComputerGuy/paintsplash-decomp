#include "paintsplash.h"
#include "g_globals.h"
static void dispatchToResource_0259208C(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0259208C, void, arg3, arg4, arg5, arg6); u32 resource = gabi::call<u32>(0x0265E8E0); u32 converted = gabi::call<u32>(0x0211E564, arg3);
    u32 result = gabi::call<u32>(0x02658F0C, resource, converted);
    if (result != 0u) {
        u32 field = gabi::load<u32>(resource + 0xCu);
        gabi::call<void>(0x0263E758, field, result, arg4, arg5, arg6);
    }
    u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x0259208C, dispatchToResource_0259208C);