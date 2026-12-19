#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02697248(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02697248, f32, farg0);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x0274C924, farg0);
    return gabi::fdivs_ppc(g_1009D348.get(), callRet0);
}

VERIFY(0x02697248, func_02697248);
