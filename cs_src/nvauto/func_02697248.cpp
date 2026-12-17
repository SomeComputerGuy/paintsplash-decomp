#include "paintsplash.h"

static f32 func_02697248(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02697248, f32, farg0);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x0274C924, farg0);
    return gabi::fdivs_ppc(gabi::load<f32>(0x1009D348u), callRet0);
}

VERIFY(0x02697248, func_02697248);
