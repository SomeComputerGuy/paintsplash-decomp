#include "paintsplash.h"
#include "g_globals.h"

static u32 call02319084WithGlobal100B51100231A208(u32 value)
{
    PAINTSPLASH_FUNC(0x0231A208, u32, value);
    return gabi::call<u32>(0x02319084, g_100B5110.get(), value);
}
VERIFY(0x0231A208, call02319084WithGlobal100B51100231A208);
