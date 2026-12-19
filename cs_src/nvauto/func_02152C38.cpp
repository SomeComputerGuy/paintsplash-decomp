#include "paintsplash.h"
#include "Class_02152D30.h"

static void func_02152C38(Class_02152D30* arg0)
{
    PAINTSPLASH_FUNC(0x02152C38, void, arg0);
    s32 temp_r12;

    if (gabi::call<s32>(0x02162EB4, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x458)), 0) != 0) {
        temp_r12 = (s32)arg0->field_0x454.get();
        if (temp_r12 != 0) {
            arg0->field_0x454 = (s32)(temp_r12 - 1);
            return;
        }
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x458)), gabi::load<s32>(arg0->mPtr0x26C.get() + 0x28), 0, 0, 0);
        arg0->field_0x46C = 0;
    }
}

VERIFY(0x02152C38, func_02152C38);
