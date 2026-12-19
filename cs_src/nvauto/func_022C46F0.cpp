#include "paintsplash.h"
#include "g_globals.h"

static void func_022C46F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C46F0, void, arg0);
    f32 temp_f31;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022C46DC, arg0, 0x10000);
    if (callRet0 != 0) {
        temp_f31 = g_10031118.get();
        gabi::call<void>(0x022631D0, arg0, temp_f31);
        gabi::call<void>(0x022631FC, arg0, temp_f31);
        gabi::call<void>(0x02263228, arg0, temp_f31);
        gabi::call<void>(0x02263334, arg0, temp_f31);
        gabi::call<void>(0x0226335C, arg0, temp_f31);
        gabi::call<void>(0x02263384, arg0, temp_f31);
    }
}

VERIFY(0x022C46F0, func_022C46F0);
