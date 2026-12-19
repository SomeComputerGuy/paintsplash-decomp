#include "paintsplash.h"
#include "Class_026B4C44.h"

static void func_026B685C(Class_026B4C44* arg0)
{
    PAINTSPLASH_FUNC(0x026B685C, void, arg0);
    u32 var_r30;
    s32 var_r29;

    if ((s32)arg0->field_0x5.get() == 0) {
        var_r30 = (u32)(gabi::ea(arg0) + 0x87C); var_r29 = 3;
        do {
            var_r30 += 4;
            gabi::call<void>(0x026B75C8, gabi::load<s32>(var_r30));
            var_r29 -= 1;
        } while (var_r29 != 0);
        gabi::store<u8>(gabi::ea(arg0) + 5, 0u);
    }
    arg0->field_0x4 = (s8)((s8)1);
}

VERIFY(0x026B685C, func_026B685C);
