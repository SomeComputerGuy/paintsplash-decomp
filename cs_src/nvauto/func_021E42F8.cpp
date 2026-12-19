#include "paintsplash.h"
#include "Class_021E42F8.h"
#include "g_globals.h"

static s32 func_021E42F8(Class_021E42F8* arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x021E42F8, s32, arg0, arg1, farg0, farg1, farg2);
    f32 temp_f11;
    f32 temp_f9;

    temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 8), arg0->field_0x8.get()); temp_f9 = gabi::fmuls_ppc(gabi::fsubs_ppc(gabi::load<f32>(arg1), arg0->field_0x0.get()), gabi::fdivs_ppc(farg1, farg0));
    if (gabi::fmadds(temp_f9, temp_f9, gabi::fmuls_ppc(temp_f11, temp_f11)) < gabi::fmuls_ppc(farg1, farg1) && !(__builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(arg1 + 4), arg0->field_0x4.get())) > gabi::fmuls_ppc(farg2, g_10021F00.get()))) {
        return 1;
    }
    return 0;
}

VERIFY(0x021E42F8, func_021E42F8);
