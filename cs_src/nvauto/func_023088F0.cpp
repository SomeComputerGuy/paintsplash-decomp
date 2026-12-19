#include "paintsplash.h"
#include "Class_023088F0.h"
#include "g_globals.h"

static void func_023088F0(Class_023088F0* arg0)
{
    PAINTSPLASH_FUNC(0x023088F0, void, arg0);
    s32 temp_r3;
    f32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        callRet0 = gabi::call<f32>(0x02263324, temp_r3);
        gabi::store<f32>(gabi::ea(arg0) + 0x18, callRet0);
        gabi::call<void>(0x02306A78, gabi::ea(arg0));
        callRet1 = gabi::call<s32>(0x02301ED0, (s32)gabi::cpu->r[3], 1, 0);
        if (callRet1 != 0) {
            goto block_4;
        }
        goto block_5;
    }
    arg0->field_0x18 = g_10035D0C.get();
    gabi::call<void>(0x02306A78, gabi::ea(arg0));
    callRet2 = gabi::call<s32>(0x02301ED0, (s32)gabi::cpu->r[3], 1, 0);
    if (callRet2 != 0) {
block_4:
        arg0->field_0xC = 3;
        return;
    }
block_5:
    gabi::call<void>(0x0230805C, gabi::ea(arg0));
    if ((s32)arg0->field_0x28.get() == 0) {
        gabi::call<void>(0x02306A78, gabi::ea(arg0));
        gabi::call<void>(0x02300BC8);
    }
    arg0->field_0xC = 4;
}

VERIFY(0x023088F0, func_023088F0);
