#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 init02113B18()
{
    PAINTSPLASH_FUNC(0x02113B18, u32);
    u32 result = gabi::call<u32>(0x02113A64u, 0x100160E4u);
    gabi::store<u32>(0x100D5708u, result);
    return result;
}

VERIFY(0x02113B18, init02113B18);
