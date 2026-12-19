#include "paintsplash.h"
#include "Class_0215A074.h"

static void func_02159FD0(Class_0215A074* arg0)
{
    PAINTSPLASH_FUNC(0x02159FD0, void, arg0);
    s32 temp_r30;
    s32 temp_r3;

    temp_r30 = (s32)arg0->field_0x52C.get();
    temp_r3 = gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530));
    if (temp_r30 == 0) {
        gabi::call<s32>(0x021612D0, temp_r3, (s32)arg0->field_0x31C.get(), 0, 1, 0);
        arg0->field_0x52C = (s32)((s32)arg0->field_0x52C.get() + 1);
        return;
    }
    if (gabi::call<s32>(0x02162EB4, temp_r3, 0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x52C, gabi::call<s32>(0x02413CF0, 0xF));
        gabi::store<s32>(gabi::ea(arg0) + 0x544, 1);
    }
}

VERIFY(0x02159FD0, func_02159FD0);
