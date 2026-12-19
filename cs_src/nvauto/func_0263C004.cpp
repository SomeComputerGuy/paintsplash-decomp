#include "paintsplash.h"
#include "Class_0263BF88.h"

static void func_0263C004(Class_0263BF88* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263C004, void, arg0, farg0);
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;

    var_r30 = 0;
    if ((s32)arg0->mCount0x80.get() > 0) {
        var_r31 = 0;
        do {
            temp_r3 = gabi::load<s32>(gabi::ea(arg0) + var_r31);
            if (temp_r3 != 0) {
                gabi::call<void>(0x0263B9F4, temp_r3, farg0);
            }
            var_r30 += 1;
            var_r31 += 4;
        } while (var_r30 < (s32)arg0->mCount0x80.get());
    }
}

VERIFY(0x0263C004, func_0263C004);
