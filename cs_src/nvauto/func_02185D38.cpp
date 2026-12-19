#include "paintsplash.h"
#include "Class_1001F9F4.h"

static void func_02185D38(Class_1001F9F4* arg0)
{
    PAINTSPLASH_FUNC(0x02185D38, void, arg0);
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;

    if ((s32)arg0->field_0x9.get() != 0) {
        var_r30 = 0;
        var_r29 = 9;
        do {
            temp_r3 = gabi::load<u32>(gabi::ea(arg0) + 0x18 + var_r30);
            if (temp_r3 != 0u && (s32)gabi::load<u8>(temp_r3 + 1) != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x5C));
            }
            var_r29 -= 1;
            var_r30 += 4;
        } while (var_r29 != 0);
    }
}

VERIFY(0x02185D38, func_02185D38);
