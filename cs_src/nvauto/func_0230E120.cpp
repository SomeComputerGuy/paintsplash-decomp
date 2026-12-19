#include "paintsplash.h"
#include "Class_10036394.h"
#include "g_globals.h"

static void func_0230E120(Class_10036394* arg0)
{
    PAINTSPLASH_FUNC(0x0230E120, void, arg0);
    s32 temp_r3;
    f32 callRet0;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        callRet0 = gabi::call<f32>(0x022642B8, temp_r3, 0);
        if (!(callRet0 < g_1003638C.get())) {
            gabi::call<void>(0x02264584, temp_r3, 0, g_100362EC.get());
            goto block_3;
        }
    } else {
block_3:
        arg0->mIndex0xC = 9;
    }
}

VERIFY(0x0230E120, func_0230E120);
