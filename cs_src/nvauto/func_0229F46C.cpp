#include "paintsplash.h"

static void func_0229F46C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0229F46C, void, arg0, arg1, farg0);
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0xC);
    gabi::store<f32>(arg0 + 0x28, gabi::load<f32>(arg0 + 0x24));
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            if (temp_r0 != 2) {
                gabi::call<void>(0x0229E3F4, arg0);
                gabi::call<void>(0x0229E4C8, arg0, arg1, farg0);
                gabi::call<void>(0x0229E8A0, arg0, arg1);
                gabi::call<void>(0x0229EB28, arg0, farg0);
                gabi::call<void>(0x022631FC, arg1, gabi::load<f32>(arg0 + 0x30));
                gabi::call<void>(0x0229F174, arg0, arg1, farg0);
                gabi::call<void>(0x0229CF4C, arg0, arg1);
                gabi::store<u8>(arg0 + 0x18, gabi::load<u8>(arg0 + 0x19));
                return;
            }
            gabi::call<void>(0x0229E2DC, arg0, arg1, farg0);
            gabi::call<void>(0x0229E3F4, arg0);
            gabi::call<void>(0x0229E4C8, arg0, arg1, farg0);
            gabi::call<void>(0x0229E8A0, arg0, arg1);
            gabi::call<void>(0x0229EB28, arg0, farg0);
            gabi::call<void>(0x022631FC, arg1, gabi::load<f32>(arg0 + 0x30));
            gabi::call<void>(0x0229F174, arg0, arg1, farg0);
            gabi::call<void>(0x0229CF4C, arg0, arg1);
            gabi::store<u8>(arg0 + 0x18, gabi::load<u8>(arg0 + 0x19));
            return;
        }
        gabi::call<void>(0x0229E148, arg0, arg1, farg0);
        gabi::call<void>(0x0229E3F4, arg0);
        gabi::call<void>(0x0229E4C8, arg0, arg1, farg0);
        gabi::call<void>(0x0229E8A0, arg0, arg1);
        gabi::call<void>(0x0229EB28, arg0, farg0);
        gabi::call<void>(0x022631FC, arg1, gabi::load<f32>(arg0 + 0x30));
        gabi::call<void>(0x0229F174, arg0, arg1, farg0);
        gabi::call<void>(0x0229CF4C, arg0, arg1);
        gabi::store<u8>(arg0 + 0x18, gabi::load<u8>(arg0 + 0x19));
        return;
    }
    gabi::call<void>(0x0229E080, arg0, arg1, farg0);
    gabi::call<void>(0x0229E3F4, arg0);
    gabi::call<void>(0x0229E4C8, arg0, arg1, farg0);
    gabi::call<void>(0x0229E8A0, arg0, arg1);
    gabi::call<void>(0x0229EB28, arg0, farg0);
    gabi::call<void>(0x022631FC, arg1, gabi::load<f32>(arg0 + 0x30));
    gabi::call<void>(0x0229F174, arg0, arg1, farg0);
    gabi::call<void>(0x0229CF4C, arg0, arg1);
    gabi::store<u8>(arg0 + 0x18, gabi::load<u8>(arg0 + 0x19));
}

VERIFY(0x0229F46C, func_0229F46C);
