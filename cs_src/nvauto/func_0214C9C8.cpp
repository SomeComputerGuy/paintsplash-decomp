#include "paintsplash.h"
#include "Class_0214C9C8.h"

static void func_0214C9C8(Class_0214C9C8* arg0)
{
    PAINTSPLASH_FUNC(0x0214C9C8, void, arg0);
    s32 temp_r31;
    s32 var_r29;
    s32 var_r30;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
        }
        temp_r31 = gabi::ea(arg0) + 0x2F0;
        var_r30 = 0;
        var_r29 = 0x20;
        do {
            if (gabi::load<s32>(temp_r31 + var_r30) != 0) {
                gabi::call<s32>(0x0214C928, gabi::ea(arg0), temp_r31 + var_r30);
            }
            var_r29 -= 1;
            var_r30 += 0x78;
        } while (var_r29 != 0);
    }
}

VERIFY(0x0214C9C8, func_0214C9C8);
