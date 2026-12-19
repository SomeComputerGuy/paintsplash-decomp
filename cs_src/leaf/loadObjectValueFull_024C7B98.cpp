#include "paintsplash.h"
#include "g_globals.h"


static void loadObjectValueFull024C7B98(u32 object, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x024C7B98, void, object, first, second);
    u32 inner = gabi::call<u32>(0x02414A40, object);
    inner = gabi::call<u32>(0x021348B0, inner);
    gabi::call<void>(0x021AEE44, inner, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x024C7B98, loadObjectValueFull024C7B98);
