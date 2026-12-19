#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02554B98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02554B98, f32, arg0);
    f32 var_f31;
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    var_f31 = g_10077ED8.get();
    gabi::call<void>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x0228C654, (s32)gabi::cpu->r[3]);
    if (temp_r3 != 0) {
        var_f31 = gabi::load<f32>(temp_r3 + 0x1C);
    }
    return var_f31;
}

VERIFY(0x02554B98, func_02554B98);
