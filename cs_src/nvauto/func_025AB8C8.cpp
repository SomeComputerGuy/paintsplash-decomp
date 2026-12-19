#include "paintsplash.h"
#include "Class_025AB8C8.h"
#include "g_globals.h"

static void func_025AB8C8(Class_025AB8C8* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025AB8C8, void, arg0, arg1, farg0);
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02216228, arg1);
    if ((var_r3 == 0 || gabi::load<s32>(var_r3 + 0x24) == 0) && (((var_r3 = gabi::call<s32>(0x02216228, (s32)g_100B5F54.get())), var_r3 == 0 != 0) || gabi::load<s32>(var_r3 + 0x24) == 0) && ((gabi::call<void>(0x025AB884, (s32)g_100B5F54.get()), (var_r3 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), var_r3 == 0 != 0) || gabi::load<s32>(var_r3 + 0x24) == 0)) {
        gabi::call<void>(0x025A2EFC, g_1008789C.get());
        return;
    }
    gabi::call<void>(0x025BBD88, gabi::load<s32>(arg0->field_0xB0.get() + 0x378), var_r3, 1, farg0);
}

VERIFY(0x025AB8C8, func_025AB8C8);
