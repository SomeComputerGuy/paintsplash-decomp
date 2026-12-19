#include "paintsplash.h"
#include "Class_024159EC.h"
#include "g_globals.h"

static void func_02416390(Class_024159EC* arg0)
{
    PAINTSPLASH_FUNC(0x02416390, void, arg0);
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r3;
    u32 callRet0;

    temp_r31 = (s32)g_100B5EC8.get(); temp_r3 = gabi::ea(arg0) + 0xF8;
    callRet0 = gabi::call<u32>(0x02385674, temp_r31, 0x10043FD0);
    if (gabi::load<u32>(temp_r31 + 0x108) == callRet0) {
        gabi::call<void>(0x02631F64, temp_r3, 0x10043FD4, 0, 1, 1);
        arg0->field_0x1F4 = (s8)((s8)0);
        return;
    }
    gabi::call<void>(0x02631F64, temp_r3, 0x10043FD4, 0, 1, 0);
    temp_f1 = g_10043ED0.get();
    gabi::call<void>(0x025A1B34, 0x10043FDC, 0x10043FE0, 0, 0x21, temp_f1, temp_f1, g_10043ED4.get());
    arg0->field_0x1F4 = (s8)((s8)0);
}

VERIFY(0x02416390, func_02416390);
