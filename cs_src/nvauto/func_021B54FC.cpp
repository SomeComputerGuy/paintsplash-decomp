#include "paintsplash.h"
#include "Class_021B54FC.h"
#include "g_globals.h"

static void func_021B54FC(Class_021B54FC* arg0)
{
    PAINTSPLASH_FUNC(0x021B54FC, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_retR4;

    if ((s32)arg0->field_0x3B1.get() != 0 && (s32)arg0->field_0x4B0.get() != 0) {
        gabi::call<void>(0x021ACB20, gabi::ea(arg0));
        temp_ret = gabi::call<s32>(0x0216B718, (s32)g_100B5F4C.get(), (s32)arg0->field_0x4B0.get()); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(gabi::ea(arg0) + 0x3450, temp_r3); gabi::store<u32>(gabi::ea(arg0) + 0x3454, temp_r4);
    }
}

VERIFY(0x021B54FC, func_021B54FC);
