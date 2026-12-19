#include "paintsplash.h"
#include "Class_022F5134.h"

static void func_022F5134(Class_022F5134* arg0)
{
    PAINTSPLASH_FUNC(0x022F5134, void, arg0);
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r29;
    s32 var_r31;
    u32 var_r26;
    u32 var_r28;

    if ((s32)arg0->field_0x3C.get() == 0 && (s32)arg0->field_0x3D.get() != 0) {
        temp_r8 = (s32)arg0->field_0x50.get(); var_r26 = 1u;
        if (temp_r8 != 0) {
            var_r26 = (u32)(temp_r8 - 1);
        }
        var_r28 = 0u; var_r29 = 2; var_r31 = 0;
        do {
            if (var_r28 != var_r26) {
                temp_r9 = gabi::ea(arg0) + 0x30;
                gabi::call<void>(0xC0004888, gabi::load<s32>(temp_r9 + var_r31), gabi::load<s32>(temp_r9 + var_r26 * 4), (s32)arg0->field_0x38.get() << 5);
            }
            var_r29 -= 1;
            var_r28 += 1;
            var_r31 += 4;
        } while (var_r29 != 0);
    }
    arg0->field_0x3D = 0u;
}

VERIFY(0x022F5134, func_022F5134);
