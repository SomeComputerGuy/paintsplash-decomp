#include "paintsplash.h"
#include "Class_0259B1B8.h"
#include "g_globals.h"

static void func_0259B1B8(Class_0259B1B8* arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x0259B1B8, void, arg0, farg0, farg1, farg2, farg3, farg4, farg5);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f13_2;
    u32 temp_r12;

    if (gabi::load<s32>(arg0->field_0x44.get() + 0x14) != 0) {
        gabi::call<void>(0xC0004708);
    }
    gabi::store<f32>(arg0->field_0x44.get() + 8, gabi::fdivs_ppc(farg3, farg0));
    gabi::store<f32>(arg0->field_0x44.get() + 0xC, gabi::fdivs_ppc(farg4, farg0));
    gabi::store<f32>(arg0->field_0x44.get() + 0x10, gabi::fdivs_ppc(farg5, farg0));
    gabi::store<f32>(arg0->field_0x44.get(), gabi::fdivs_ppc(farg1, farg0));
    gabi::store<f32>(arg0->field_0x44.get() + 4, gabi::fdivs_ppc(farg2, farg0));
    temp_r12 = arg0->field_0x44.get();
    temp_f10 = gabi::load<f32>(temp_r12 + 8);
    if (temp_f10 != temp_f10 || ((temp_f13 = gabi::load<f32>(temp_r12 + 0xC)), temp_f13 == temp_f13 == 0) || ((temp_f11 = gabi::load<f32>(temp_r12 + 0x10)), temp_f11 == temp_f11 == 0) || ((temp_f13_2 = gabi::load<f32>(temp_r12)), temp_f13_2 == temp_f13_2 == 0) || ((temp_f10_2 = gabi::load<f32>(temp_r12 + 4)), temp_f10_2 == temp_f10_2 == 0)) {
        temp_f0 = g_10086048.get();
        gabi::store<f32>(temp_r12 + 8, temp_f0);
        gabi::store<f32>(arg0->field_0x44.get() + 0xC, temp_f0);
        gabi::store<f32>(arg0->field_0x44.get() + 0x10, temp_f0);
        gabi::store<f32>(arg0->field_0x44.get(), temp_f0);
        gabi::store<f32>(arg0->field_0x44.get() + 4, temp_f0);
    }
    if (gabi::load<s32>(arg0->field_0x44.get() + 0x14) != 0) {
        gabi::call<void>(0xC00047B0);
    }
}

VERIFY(0x0259B1B8, func_0259B1B8);
