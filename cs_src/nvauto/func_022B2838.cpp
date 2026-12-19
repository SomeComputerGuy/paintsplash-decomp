#include "paintsplash.h"
#include "Class_022B2838.h"
#include "g_globals.h"

static s32 func_022B2838(Class_022B2838* arg0)
{
    PAINTSPLASH_FUNC(0x022B2838, s32, arg0);
    s32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0 && gabi::call<s32>(0x02320F70, temp_r3) != 0 && gabi::call<s32>(0x0231EF78, temp_r3) != 0 && gabi::call<s32>(0x022C0258, (s32)arg0->field_0x64.get()) == 0 && (s32)arg0->field_0x3C.get() == 0xB && (s32)arg0->field_0x38.get() == 0xB) {
        temp_r3_2 = g_100B5EDC.get();
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x1C), temp_r3_2);
        if (callRet0 & 0x20) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x022B2838, func_022B2838);
