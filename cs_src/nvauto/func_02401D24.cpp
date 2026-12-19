#include "paintsplash.h"
#include "Class_02401D24.h"

static void func_02401D24(Class_02401D24* arg0)
{
    PAINTSPLASH_FUNC(0x02401D24, void, arg0);
    u32 var_r12;

    var_r12 = (u32)(gabi::ea(arg0) + 8);
    if (!(arg0->field_0x4.get() < arg0->field_0x8.get())) {
        var_r12 = (u32)(gabi::ea(arg0) + 4);
    }
    arg0->field_0x4 = gabi::load<f32>(var_r12);
}

VERIFY(0x02401D24, func_02401D24);
