#include "paintsplash.h"
#include "Class_0232AA54.h"

static void func_0232AA54(Class_0232AA54* arg0)
{
    PAINTSPLASH_FUNC(0x0232AA54, void, arg0);
    f32 temp_f31;

    temp_f31 = arg0->field_0x28C.get();
    gabi::call<void>(0x0226846C, gabi::ea(arg0));
    gabi::call<void>(0x0224FCB4, (s32)gabi::cpu->r[3], 0, temp_f31);
    gabi::call<void>(0x02262F08, gabi::ea(arg0), (f32)gabi::cpu->f[1].ps0);
    gabi::call<void>(0x0226846C, gabi::ea(arg0));
    gabi::call<void>(0x0224FEA4, (s32)gabi::cpu->r[3]);
}

VERIFY(0x0232AA54, func_0232AA54);
