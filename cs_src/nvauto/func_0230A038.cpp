#include "paintsplash.h"

static void func_0230A038(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230A038, void, arg0);
    f32 temp_f1;

    if (gabi::call<s32>(0x02301F88, gabi::call<s32>(0x02306A78, arg0)) == 0) {
        temp_f1 = gabi::load<f32>(0x10035F80u);
        gabi::call<s32>(0x025A1B34, 0x10035FB8, 0x10035FD0, 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x10035F84u));
        gabi::call<s32>(0x02309F98, arg0, 2);
    }
}

VERIFY(0x0230A038, func_0230A038);
