#include "paintsplash.h"
#include "Class_02000E38.h"

static void func_02000E38(Class_02000E38* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02000E38, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    gabi::store<s32>(gabi::ea(arg0) + 0x40, arg3); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0);
    if (arg2 != 0 && (arg3 & 6) != 6) {
        temp_r3 = gabi::call<s32>(0x02413DAC, arg2);
        gabi::call<void>(0xC0004888, temp_r3, arg1);
        arg0->field_0x3C = (s32)(temp_r3 + arg2);
        if (!((s32)arg0->field_0x40.get() & 4)) {
            gabi::store<s32>(arg0->field_0xC.get(), temp_r3);
            gabi::store<s32>(arg0->field_0x1C.get(), temp_r3);
            gabi::store<s32>(arg0->field_0x2C.get(), arg2);
        }
        if (!((s32)arg0->field_0x40.get() & 2)) {
            gabi::store<s32>(arg0->field_0x10.get(), temp_r3);
            gabi::store<s32>(arg0->field_0x20.get(), temp_r3);
            gabi::store<s32>(arg0->field_0x30.get(), arg2);
            if (gabi::load<s32>(arg0->field_0x1C.get()) == 0) {
                gabi::store<s32>(arg0->field_0xC.get(), temp_r3);
                gabi::store<s32>(arg0->field_0x1C.get(), 0);
                gabi::store<s32>(arg0->field_0x2C.get(), temp_r3);
            }
        }
        arg0->field_0x40 = (s32)((s32)arg0->field_0x40.get() | 1);
    }
}

VERIFY(0x02000E38, func_02000E38);
