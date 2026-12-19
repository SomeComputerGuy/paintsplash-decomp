#include "paintsplash.h"
#include "Class_02416920.h"
#include "g_globals.h"

static void func_02417428(Class_02416920* arg0)
{
    PAINTSPLASH_FUNC(0x02417428, void, arg0);
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = g_100440C8.get();
    gabi::call<s32>(0x025A2C00, temp_f31, gabi::load<f32>(gabi::call<s32>(0x02216C0C, 0x100441E4) + 4));
    temp_f1 = g_100440A0.get();
    gabi::call<s32>(0x025A1B34, 0x100441E0, 0x100441F4, 0, 0x21, temp_f1, temp_f1, temp_f31);
    temp_r3 = (s32)arg0->mChild0x20.get();
    gabi::store<s32>(gabi::ea(arg0), 3);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x024165B0, temp_r3, 0);
    }
}

VERIFY(0x02417428, func_02417428);
