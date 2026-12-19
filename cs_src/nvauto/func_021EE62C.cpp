#include "paintsplash.h"
#include "Class_021EDAE0.h"
#include "g_globals.h"

static void func_021EE62C(Class_021EDAE0* arg0)
{
    PAINTSPLASH_FUNC(0x021EE62C, void, arg0);
    s32 temp_r11;
    s32 callRet0;

    if ((s32)arg0->field_0xC.get() == 0) {
        gabi::call<void>(0x021EE510, gabi::ea(arg0), 0);
        gabi::call<void>(0x021EE550, gabi::ea(arg0));
    }
    gabi::call<void>(0xC0004888, (s32)g_100B5F58.get(), (s32)arg0->field_0x0.get() + 0x28, 0x10DC);
    gabi::call<void>(0xC0004888, (s32)g_100B5F54.get(), (s32)arg0->field_0x0.get() + 0x1108, 0x9D8);
    gabi::call<void>(0xC0004888, 0x101280DC, (s32)arg0->field_0x0.get() + 0x6940, 0x1BE4);
    temp_r11 = (s32)arg0->field_0x0.get();
    callRet0 = gabi::call<s32>(0x021EDCC4, temp_r11);
    if (callRet0 == 0) {
        gabi::call<void>(0x021EDC28, temp_r11, (s32)g_100B5F58.get(), (s32)g_100B5F54.get(), temp_r11 + 0x1AE0, 0x101280DC);
    }
}

VERIFY(0x021EE62C, func_021EE62C);
