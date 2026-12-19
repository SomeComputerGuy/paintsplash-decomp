#include "paintsplash.h"
#include "Class_026176D8.h"
#include "g_globals.h"

static void func_0261BECC(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x0261BECC, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r7;

    var_r28 = 0;
    if ((s32)arg0->field_0x142C.get() > 0) {
        temp_f31 = g_10090438.get(); var_r31 = 0; temp_f30 = g_1009043C.get();
        do {
            temp_r7 = (u32)(gabi::ea(arg0) + 8 + var_r31);
            if (gabi::load<s32>(temp_r7 + 0x20) >= 0 && (s32)gabi::load<u8>(temp_r7 + 0x28) != 0 && (s32)gabi::load<u8>(temp_r7 + 0x29) == 0) {
                gabi::store<u8>(temp_r7 + 0x29, 1u);
                gabi::call<void>(0x025A1B34, 0x100906B4, 0x100906B8, 0, 0x21, temp_f31, temp_f31, temp_f30);
            }
            var_r28 += 1;
            var_r31 += 0x34;
        } while (var_r28 < (s32)arg0->field_0x142C.get());
    }
}

VERIFY(0x0261BECC, func_0261BECC);
