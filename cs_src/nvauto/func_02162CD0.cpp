#include "paintsplash.h"
#include "Class_02162CD0.h"

static void func_02162CD0(Class_02162CD0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02162CD0, void, arg0, arg1);
    s32 var_r29;
    s32 var_r30;

    gabi::call<s32>(0x02162640, gabi::ea(arg0), arg1, 0);
    if (gabi::load<s32>(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28 + 0x38) != 0) {
        var_r30 = 0x43;
        var_r29 = 0;
        do {
            gabi::call<s32>(0x02160068, gabi::ea(arg0), var_r29, 1);
            var_r30 -= 1;
            var_r29 += 1;
        } while (var_r30 != 0);
    }
}

VERIFY(0x02162CD0, func_02162CD0);
