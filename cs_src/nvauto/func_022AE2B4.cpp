#include "paintsplash.h"
#include "Class_022AE2B4.h"

static void func_022AE2B4(Class_022AE2B4* arg0)
{
    PAINTSPLASH_FUNC(0x022AE2B4, void, arg0);
    u32 temp_r0;

    temp_r0 = (u32)((s32)arg0->field_0x8.get() - 1);
    gabi::call<void>(0x02413CFC, (f32)(f64)temp_r0);
}

VERIFY(0x022AE2B4, func_022AE2B4);
