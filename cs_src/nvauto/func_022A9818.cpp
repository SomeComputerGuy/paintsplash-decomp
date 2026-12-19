#include "paintsplash.h"
#include "Class_022A9200.h"
#include "g_globals.h"

static void func_022A9818(Class_022A9200* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A9818, void, arg0, arg1, arg2, farg0);
    if (gabi::call<s32>(0x022A9640, gabi::ea(arg0), (s32)arg0->field_0x38.get(), arg1, arg2, farg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x48, 1);
        gabi::store<f32>(gabi::ea(arg0) + 0x4C, g_1002D95C.get());
        if (gabi::load<s32>(gabi::call<s32>(0x022A9344, (s32)arg0->field_0x38.get(), arg2) + 8) == 0) {
            arg0->field_0x48 = 2;
        }
    }
    gabi::call<s32>(0x022A980C, gabi::ea(arg0));
}

VERIFY(0x022A9818, func_022A9818);
