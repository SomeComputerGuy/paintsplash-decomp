#include "paintsplash.h"
#include "Class_022A45B4.h"
#include "g_globals.h"

static void func_022A4520(Class_022A45B4* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A4520, void, arg0, arg1, farg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x18.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x20, arg0->field_0x20.get() + farg0);
    if (temp_r12 >= 1) {
        if (temp_r12 != 1) {
            if (temp_r12 != arg0->field_0x1C.get()) {
                goto block_7;
            }
        } else {
            gabi::call<s32>(0x022A440C, gabi::ea(arg0), arg1, farg0);
            goto block_6;
        }
    } else {
        gabi::call<s32>(0x022A4198, gabi::ea(arg0), arg1);
block_6:
        if (arg0->field_0x18.get() != arg0->field_0x1C.get()) {
block_7:
            gabi::store<s32>(gabi::ea(arg0) + 0x24, 0);
            gabi::store<u32>(gabi::ea(arg0) + 0x18, arg0->field_0x1C.get());
            gabi::store<f32>(gabi::ea(arg0) + 0x20, g_1002CA48.get());
        }
    }
}

VERIFY(0x022A4520, func_022A4520);
