#include "paintsplash.h"

static f32 func_021DA01C(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x021DA01C, f32, farg0, farg1, farg2);
    f32 var_f2;

    var_f2 = farg1;
    if (farg0 > var_f2) {
        var_f2 = gabi::fsubs_ppc(farg2, farg0) >= 0.0f ? farg0 : farg2;
    }
    return var_f2;
}

VERIFY(0x021DA01C, func_021DA01C);
