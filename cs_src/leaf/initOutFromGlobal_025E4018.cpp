#include "paintsplash.h"
#include "Class_025E4018.h"
#include "g_globals.h"

static void initOutFromGlobal_025E4018(Class_025E4018* out)
{
    PAINTSPLASH_FUNC(0x025E4018, void, out);
    out->field_0x0 = gabi::call<u32>(0x02384C20u, g_100B5EC8.get(), 0x1008A29Cu, 0u);
}

VERIFY(0x025E4018, initOutFromGlobal_025E4018);
