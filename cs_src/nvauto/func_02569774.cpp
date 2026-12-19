#include "paintsplash.h"
#include "Class_02569774.h"

static void func_02569774(Class_02569774* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02569774, void, arg0, arg1, arg2);
    s32 var_r9;
    u16 temp_r11;

    var_r9 = (s32)arg0->field_0x0.get() + gabi::load<s32>(gabi::load<s32>(arg1) + 0x1068);
    gabi::store<s32>(gabi::ea(arg0), var_r9);
    temp_r11 = gabi::load<u16>(arg2 + 0x22);
    if (var_r9 >= (s32)temp_r11) {
        if ((s32)gabi::load<u16>(arg2 + 0x20) == 0) {
            arg0->field_0x0 = (s32)(temp_r11 - 2);
            gabi::store<s32>(gabi::load<s32>(arg1) + 0x1068, -1);
            gabi::store<s32>(gabi::load<s32>(arg1) + 0x1064, (s32)arg0->field_0x0.get());
            return;
        }
        arg0->field_0x0 = 0;
        gabi::store<s32>(gabi::load<s32>(arg1) + 0x1064, 0);
        return;
    }
    if (var_r9 < 0) {
        if ((s32)gabi::load<u16>(arg2 + 0x20) == 0) {
            arg0->field_0x0 = 1;
            gabi::store<s32>(gabi::load<s32>(arg1) + 0x1068, 1);
            gabi::store<s32>(gabi::load<s32>(arg1) + 0x1064, (s32)arg0->field_0x0.get());
            return;
        }
        var_r9 = temp_r11 - 1;
        gabi::store<s32>(gabi::ea(arg0), var_r9);
        gabi::store<s32>(gabi::load<s32>(arg1) + 0x1064, var_r9);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg1) + 0x1064, var_r9);
}

VERIFY(0x02569774, func_02569774);
