#include "paintsplash.h"
#include "Class_02311ADC.h"
#include "g_globals.h"

static void func_02311ADC(Class_02311ADC* arg0)
{
    PAINTSPLASH_FUNC(0x02311ADC, void, arg0);
    s32 temp_r0;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x02306AC4, gabi::ea(arg0));
    gabi::call<void>(0x0230CAEC, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    if ((s32)gabi::load<u8>(callRet0 + 0x8918 + 0x904) == 0) {
        gabi::call<void>(0x022E10E4, 0);
    }
    callRet1 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    temp_r0 = gabi::load<s32>(callRet1 + 0x8918);
    if (temp_r0 == 1 || temp_r0 == 4 || gabi::load<s32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x8918) == 5 && (s32)gabi::load<u8>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x8918 + 8) == 0) {
        arg0->field_0xC = 6;
        return;
    }
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        callRet2 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        if (gabi::load<s32>(callRet2 + 0x8918) == 3) {
            gabi::call<void>(0x02264584, temp_r3, 0, g_10036988.get());
        } else {
            gabi::call<void>(0x02264204, temp_r3, 0x100369C8, 0, 0);
        }
    }
    arg0->field_0xC = 3;
}

VERIFY(0x02311ADC, func_02311ADC);
