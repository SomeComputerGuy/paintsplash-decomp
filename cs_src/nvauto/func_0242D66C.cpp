#include "paintsplash.h"
#include "Class_0242D66C.h"
#include "g_globals.h"

static void func_0242D66C(Class_0242D66C* arg0)
{
    PAINTSPLASH_FUNC(0x0242D66C, void, arg0);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 callRet0;

    temp_r4 = (s32)arg0->field_0x5C.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x6C, (s8)1);
    if (temp_r4 < 0 || ((temp_r0 = (s32)arg0->field_0x4.get()), temp_r0 == 0 != 0) || (u32)temp_r4 >= (u32)((s32)arg0->field_0x8.get() - temp_r0 >> 2)) {
        return;
    }
    callRet0 = gabi::call<s32>(0x02130128, gabi::ea(arg0), temp_r4);
    temp_r11 = gabi::load<s32>(callRet0);
    if (temp_r11 != 0 && (gabi::call<s32>(0x02425C20, temp_r11) != 0 || gabi::load<s32>(temp_r11 + 0x120) != 0)) {
        arg0->field_0xBC = g_100464D4.get();
        gabi::call<void>(0x0242D518, gabi::ea(arg0));
    }
}

VERIFY(0x0242D66C, func_0242D66C);
