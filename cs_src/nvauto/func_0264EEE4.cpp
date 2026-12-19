#include "paintsplash.h"
#include "Class_0264EEE4.h"
#include "g_globals.h"

static void func_0264EEE4(Class_0264EEE4* arg0)
{
    PAINTSPLASH_FUNC(0x0264EEE4, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r28;
    s32 var_r31;

    temp_r3 = gabi::call<s32>(0x02660FEC, (s32)arg0->field_0x0.get());
    if (temp_r3 != 0) {
        var_r28 = 0x10;
        var_r31 = 0;
        do {
            temp_r3_2 = gabi::call<s32>(0x021C7648, temp_r3, var_r31);
            if (temp_r3_2 != 0) {
                gabi::call<s32>(0x02671894, gabi::call<s32>(0x021C888C, temp_r3_2), (s32)g_100B618C.get(), 5);
            }
            var_r28 -= 1;
            var_r31 += 1;
        } while (var_r28 != 0);
    }
}

VERIFY(0x0264EEE4, func_0264EEE4);
