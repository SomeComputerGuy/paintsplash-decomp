#include "paintsplash.h"
#include "Class_0237A164.h"

static void func_0237A164(Class_0237A164* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237A164, void, arg0, arg1);
    s32 temp_r11;
    s32 temp_r12;

    if ((s32)gabi::load<u8>(arg1 + 0x15) != 0) {
        temp_r12 = (s32)arg0->field_0x58.get();
        gabi::store<s32>(arg1 + temp_r12, 0);
        gabi::store<s32>(arg1 + temp_r12 + 4, 0);
        if (gabi::load<s32>(arg0->field_0x4C.get()) == 0) {
            gabi::store<s32>(gabi::ea(arg0) + 0x54, arg1);
            gabi::store<s32>(gabi::ea(arg0) + 0x50, arg1);
            return;
        }
        gabi::store<s32>((s32)arg0->field_0x54.get() + (s32)arg0->field_0x58.get() + 4, arg1);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x58.get(), gabi::load<s32>(arg0->field_0x4C.get()));
        arg0->field_0x54 = (s32)(arg1);
        return;
    }
    temp_r11 = (s32)arg0->field_0x44.get();
    gabi::store<s32>(arg1 + temp_r11, 0);
    gabi::store<s32>(arg1 + temp_r11 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x38.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x40, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0x3C, arg1);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x40.get() + (s32)arg0->field_0x44.get() + 4, arg1);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x44.get(), gabi::load<s32>(arg0->field_0x38.get()));
    arg0->field_0x40 = (s32)(arg1);
}

VERIFY(0x0237A164, func_0237A164);
