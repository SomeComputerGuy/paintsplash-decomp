#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 initStaticAndCallChain_0211D160()
{
    PAINTSPLASH_FUNC(0x0211D160, u32);
    gabi::store<u32>(0x100D575Cu, 0x1001634Cu);
    u32 result = gabi::call<u32>(0x02114DE8, 0x100D5750u);
    result = gabi::call<u32>(0x02114EEC, result);
    gabi::store<u32>(result, 0u);
    return gabi::call<u32>(0x0274626C, 0x100B339Cu);
}

VERIFY(0x0211D160, initStaticAndCallChain_0211D160);
