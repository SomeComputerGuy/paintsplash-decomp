#include "paintsplash.h"
#include "Class_022A8750.h"
#include "g_globals.h"

static void func_022A8750(Class_022A8750* arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022A8750, void, arg0, farg0, farg1);
    if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0xC.get() + 0x84), gabi::ea(arg0)) == 0) {
        arg0->field_0x24 = (s8)((s8)1);
        if (farg0 == g_1002D2DC.get()) {
            gabi::store<f32>(gabi::ea(arg0) + 0x10, farg1);
            gabi::store<f32>(gabi::ea(arg0) + 0x14, g_1012623C.get());
            return;
        }
        gabi::store<f32>(gabi::ea(arg0) + 0x10, farg1);
        gabi::store<f32>(gabi::ea(arg0) + 0x14, farg0);
    }
}

VERIFY(0x022A8750, func_022A8750);
