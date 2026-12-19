#include "paintsplash.h"
#include "Class_021449A4.h"

static void func_021449A4(Class_021449A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021449A4, void, arg0, arg1);
    s32 var_r29;

    var_r29 = 0;
    if ((s32)arg0->field_0x1130.get() > 0) {
        do {
            gabi::call<void>(0x02144848, gabi::ea(arg0), var_r29, arg1);
            var_r29 += 1;
        } while (var_r29 < (s32)arg0->field_0x1130.get());
    }
}

VERIFY(0x021449A4, func_021449A4);
