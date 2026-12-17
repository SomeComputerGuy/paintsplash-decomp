#include "paintsplash.h"

static void func_0232A480(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0232A480, void, arg0, farg0);
    f32 temp_f12;

    gabi::call<s32>(0x02326FB8, arg0);
    temp_f12 = gabi::load<f32>(arg0 + 0xBCC);
    if (!(temp_f12 < gabi::load<f32>(0x10038010u))) {
        gabi::store<f32>(arg0 + 0xBCC, temp_f12 - gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88));
    }
    gabi::call<s32>(0x02326B0C, arg0);
    gabi::store<f32>(arg0 + 0x354, farg0);
    gabi::call<s32>(0x02329C90, arg0, 1);
    gabi::call<s32>(0x023295D0, arg0);
    gabi::call<s32>(0x023273B8, arg0);
    gabi::call<s32>(0x02329630, arg0);
    gabi::call<s32>(0x0232A278, arg0);
    gabi::call<s32>(0x0232680C, arg0, 0x10038164);
}

VERIFY(0x0232A480, func_0232A480);
