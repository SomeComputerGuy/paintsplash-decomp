#include "paintsplash.h"
#include "g_globals.h"

static void convertRegisterAndMark_02549E68(u32 value)
{
    PAINTSPLASH_FUNC(0x02549E68, void, value);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    u32 converted = gabi::call<u32>(0x0211E564u, value);
    gabi::call<void>(0x022C6DA8u, g_100B5F18.get(), converted);
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x02549E68, convertRegisterAndMark_02549E68);
