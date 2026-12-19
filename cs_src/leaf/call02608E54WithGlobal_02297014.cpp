#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 call02608E54WithGlobal_02297014()
{
    PAINTSPLASH_FUNC(0x02297014, u32);
    f32 value = g_1002B68C.get();
    gabi::store<f32>(0x1012621Cu, value);
    return gabi::call<u32>(0x02608E54, g_100B5F78.get() + 0x340u, 6u, 0u, value);
}

VERIFY(0x02297014, call02608E54WithGlobal_02297014);
