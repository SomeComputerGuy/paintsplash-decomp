#include "paintsplash.h"
#include "Class_0273546C.h"

static s32 func_0273546C(Class_0273546C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0273546C, s32, arg0, arg1);
    s32 temp_r8;
    s32 var_r11;
    s32 var_r11_2;
    s32 var_r3;
    s32 var_r4;

    var_r4 = arg1; var_r3 = 0;
    if (var_r4 < 0) {
        var_r4 = (s32)arg0->field_0x38.get();
    }
    if (var_r4 > (s32)arg0->field_0x38.get()) {
        return 0;
    }
    var_r11 = (s32)arg0->field_0x34.get() & 0x100;
    if (var_r11 != 0) {
        var_r11_2 = 0;
        if (var_r4 > 0) {
            do {
                temp_r8 = var_r11_2 * 0x10;
                var_r11_2 += 1;
                var_r3 += gabi::load<s32>(temp_r8 + (s32)arg0->field_0x54.get());
            } while (var_r11_2 < var_r4);
            return var_r3;
        }
        return 0;
    }
    if (var_r11 < var_r4) {
        do {
            var_r11 += 1;
            var_r3 += (s32)arg0->field_0x44.get();
        } while (var_r11 < var_r4);
        return var_r3;
    }
    return 0;
}

VERIFY(0x0273546C, func_0273546C);
