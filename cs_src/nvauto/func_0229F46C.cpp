#include "paintsplash.h"
#include "Class_0229F46C.h"

static void func_0229F46C(Class_0229F46C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0229F46C, void, arg0, arg1, farg0);
    u32 temp_r0;

    temp_r0 = arg0->field_0xC.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x28, arg0->field_0x24.get());
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            if (temp_r0 != 2) {
                gabi::call<void>(0x0229E3F4, gabi::ea(arg0));
                gabi::call<void>(0x0229E4C8, gabi::ea(arg0), arg1, farg0);
                gabi::call<void>(0x0229E8A0, gabi::ea(arg0), arg1);
                gabi::call<void>(0x0229EB28, gabi::ea(arg0), farg0);
                gabi::call<void>(0x022631FC, arg1, arg0->field_0x30.get());
                gabi::call<void>(0x0229F174, gabi::ea(arg0), arg1, farg0);
                gabi::call<void>(0x0229CF4C, gabi::ea(arg0), arg1);
                arg0->field_0x18 = arg0->field_0x19.get();
                return;
            }
            gabi::call<void>(0x0229E2DC, gabi::ea(arg0), arg1, farg0);
            gabi::call<void>(0x0229E3F4, gabi::ea(arg0));
            gabi::call<void>(0x0229E4C8, gabi::ea(arg0), arg1, farg0);
            gabi::call<void>(0x0229E8A0, gabi::ea(arg0), arg1);
            gabi::call<void>(0x0229EB28, gabi::ea(arg0), farg0);
            gabi::call<void>(0x022631FC, arg1, arg0->field_0x30.get());
            gabi::call<void>(0x0229F174, gabi::ea(arg0), arg1, farg0);
            gabi::call<void>(0x0229CF4C, gabi::ea(arg0), arg1);
            arg0->field_0x18 = arg0->field_0x19.get();
            return;
        }
        gabi::call<void>(0x0229E148, gabi::ea(arg0), arg1, farg0);
        gabi::call<void>(0x0229E3F4, gabi::ea(arg0));
        gabi::call<void>(0x0229E4C8, gabi::ea(arg0), arg1, farg0);
        gabi::call<void>(0x0229E8A0, gabi::ea(arg0), arg1);
        gabi::call<void>(0x0229EB28, gabi::ea(arg0), farg0);
        gabi::call<void>(0x022631FC, arg1, arg0->field_0x30.get());
        gabi::call<void>(0x0229F174, gabi::ea(arg0), arg1, farg0);
        gabi::call<void>(0x0229CF4C, gabi::ea(arg0), arg1);
        arg0->field_0x18 = arg0->field_0x19.get();
        return;
    }
    gabi::call<void>(0x0229E080, gabi::ea(arg0), arg1, farg0);
    gabi::call<void>(0x0229E3F4, gabi::ea(arg0));
    gabi::call<void>(0x0229E4C8, gabi::ea(arg0), arg1, farg0);
    gabi::call<void>(0x0229E8A0, gabi::ea(arg0), arg1);
    gabi::call<void>(0x0229EB28, gabi::ea(arg0), farg0);
    gabi::call<void>(0x022631FC, arg1, arg0->field_0x30.get());
    gabi::call<void>(0x0229F174, gabi::ea(arg0), arg1, farg0);
    gabi::call<void>(0x0229CF4C, gabi::ea(arg0), arg1);
    arg0->field_0x18 = arg0->field_0x19.get();
}

VERIFY(0x0229F46C, func_0229F46C);
