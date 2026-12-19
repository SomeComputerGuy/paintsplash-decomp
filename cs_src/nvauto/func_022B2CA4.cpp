#include "paintsplash.h"
#include "Class_022B57BC.h"
#include "g_globals.h"

static void func_022B2CA4(Class_022B57BC* arg0)
{
    PAINTSPLASH_FUNC(0x022B2CA4, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 callRet0;

    temp_f30 = g_1002E9B0.get(); temp_f31 = g_1002E980.get();
    gabi::call<void>(0x025A3E18, temp_f30, temp_f31);
    gabi::call<void>(0x025A3F64, temp_f30, temp_f31);
    if ((s32)arg0->field_0x68.get() == 0) {
        gabi::call<void>(0x02220DB8, (s32)g_100B5F58.get());
        callRet0 = gabi::call<s32>(0x022D43D4, (s32)g_100B5EF8.get());
        if (callRet0 != 0 && gabi::call<s32>(0x022CB5E8, gabi::call<s32>(0x022D43D4, (s32)g_100B5EF8.get())) == 4) {
        }
        gabi::call<void>(0x022EC648, (s32)g_100B5F00.get());
        gabi::call<void>(0x022121F0, (s32)g_100B5F54.get());
        gabi::call<void>(0x023DEBDC, (s32)g_100B5EE8.get());
    }
}

VERIFY(0x022B2CA4, func_022B2CA4);
