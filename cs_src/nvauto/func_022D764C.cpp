#include "paintsplash.h"
#include "Class_10032C30.h"

static void func_022D764C(Class_10032C30* arg0)
{
    PAINTSPLASH_FUNC(0x022D764C, void, arg0);
    s32 temp_r3;

    if ((s32)arg0->field_0x9A1.get() != 0) {
        temp_r3 = (s32)arg0->field_0xA24.get();
        if (temp_r3 != 0) {
            gabi::call<s32>(0x022CA224, temp_r3);
        }
        arg0->field_0x54A = (s8)((s8)0);
        gabi::call<s32>(0x0225DFA4, gabi::ea(arg0));
        gabi::call<s32>(0x0225FC34, gabi::ea(arg0));
        gabi::call<s32>(0x0225B638, gabi::ea(arg0));
        gabi::call<s32>(0x0225A9AC, gabi::ea(arg0), 0);
    }
}

VERIFY(0x022D764C, func_022D764C);
