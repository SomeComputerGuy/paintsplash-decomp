#include "paintsplash.h"
#include "Class_022C1E9C.h"
#include "g_globals.h"

static void func_022C4810(Class_022C1E9C* arg0)
{
    PAINTSPLASH_FUNC(0x022C4810, void, arg0);
    s32 var_r4;
    u32 temp_r12;

    temp_r12 = arg0->field_0x9A4.get();
    var_r4 = 0x100311AC;
    if (gabi::load<s32>(temp_r12 + 4) == 0) {
        var_r4 = gabi::load<s32>(gabi::load<u32>(temp_r12 + 8) + 8);
    }
    gabi::call<s32>(0x022683A0, gabi::ea(arg0), var_r4);
    gabi::call<s32>(0x0224FC7C, gabi::call<s32>(0x0226846C, gabi::ea(arg0)));
    gabi::call<s32>(0x02263498, gabi::ea(arg0), g_10031118.get());
}

VERIFY(0x022C4810, func_022C4810);
