#include "paintsplash.h"
#include "g_globals.h"


static u32 clearGlobalIfZero_02255420()
{
    PAINTSPLASH_FUNC(0x02255420, u32);
    u32 value = g_100B493C.get();
    if (value == 0)
        return value;
    u32 result = gabi::call<u32>(0x02255394, value, 3u); gabi::store<u32>(0x100B493C, 0);
    return result;
}
VERIFY(0x02255420, clearGlobalIfZero_02255420);
