#include "paintsplash.h"
#include "Class_0217C8A8.h"

static void func_0217C8A8(Class_0217C8A8* arg0)
{
    PAINTSPLASH_FUNC(0x0217C8A8, void, arg0);
    s32 var_r29;
    s32 var_r30;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
        }
        var_r30 = gabi::ea(arg0) + 0x260;
        var_r29 = 5;
        do {
            gabi::call<s32>(0x0217C430, gabi::ea(arg0), var_r30);
            var_r29 -= 1;
            var_r30 += 0x318;
        } while (var_r29 != 0);
        gabi::call<s32>(0x0217AE1C, gabi::ea(arg0));
    }
}

VERIFY(0x0217C8A8, func_0217C8A8);
