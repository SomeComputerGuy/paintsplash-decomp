#include "paintsplash.h"
#include "Class_10036394.h"
#include "g_globals.h"

static void func_0230E074(Class_10036394* arg0)
{
    PAINTSPLASH_FUNC(0x0230E074, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        if (gabi::call<s32>(0x0231C808, temp_r3) != 0) {
            if (gabi::call<s32>(0x023020CC, gabi::call<s32>(0x02306A78, gabi::ea(arg0))) != 0) {
                gabi::call<s32>(0x02264204, temp_r3, 0x1003637C, 0, 0);
                gabi::call<s32>(0x02264584, temp_r3, 0, gabi::load<f32>(gabi::call<s32>(0x02306A94, gabi::ea(arg0)) + 0x17C));
                arg0->mIndex0xC = 8;
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        arg0->mIndex0xC = 9;
    }
}

VERIFY(0x0230E074, func_0230E074);
