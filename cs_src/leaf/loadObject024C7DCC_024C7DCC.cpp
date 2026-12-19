#include "paintsplash.h"
#include "g_globals.h"

static void loadObject024C7DCC(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x024C7DCC, void, arg1, arg2, arg3, arg4, arg5);
    u32 inner = gabi::call<u32>(0x02414A40, arg1);
    u32 source = gabi::call<u32>(0x021348B0, inner);
    gabi::call<void>(0x020042C4, gabi::load<u32>(source + 0x3360u), arg4, arg5);
    u32 first = gabi::call<u32>(0x0211E564, arg2);
    gabi::call<void>(0x021B5BC0, source, first, gabi::call<u32>(0x0211E564, arg3));
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x024C7DCC, loadObject024C7DCC);
