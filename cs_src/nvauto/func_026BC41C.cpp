#include "paintsplash.h"
#include "Class_026BC604.h"

static void func_026BC41C(Class_026BC604* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026BC41C, void, arg0, arg1);
    s32 temp_r11;
    s32 temp_r12;

    if (gabi::load<s32>(arg0->field_0x140.get() + 4) & 0x400) {
        temp_r11 = (s32)arg0->field_0x14C.get();
        if (temp_r11 == 0) {
            arg0->field_0x14C = (s32)(arg1);
            gabi::store<s32>(arg1 + 0x128, 0);
            gabi::store<s32>(arg1 + 0x12C, 0);
            if ((s32)arg0->field_0x144.get() == 0) {
                gabi::store<s32>(gabi::ea(arg0) + 0x144, arg1);
                gabi::store<s32>(gabi::ea(arg0) + 0x10, (s32)arg0->field_0x10.get() + 1);
                return;
            }
            arg0->field_0x10 = (s32)((s32)arg0->field_0x10.get() + 1);
            return;
        }
        gabi::store<s32>(temp_r11 + 0x12C, arg1);
        gabi::store<s32>(arg1 + 0x128, (s32)arg0->field_0x14C.get());
        arg0->field_0x14C = (s32)(arg1);
        gabi::store<s32>(arg1 + 0x12C, 0);
        if ((s32)arg0->field_0x144.get() == 0) {
            gabi::store<s32>(gabi::ea(arg0) + 0x144, arg1);
            gabi::store<s32>(gabi::ea(arg0) + 0x10, (s32)arg0->field_0x10.get() + 1);
            return;
        }
        arg0->field_0x10 = (s32)((s32)arg0->field_0x10.get() + 1);
        return;
    }
    temp_r12 = (s32)arg0->field_0x144.get();
    if (temp_r12 == 0) {
        arg0->field_0x144 = (s32)(arg1);
        gabi::store<s32>(arg1 + 0x128, 0);
        gabi::store<s32>(arg1 + 0x12C, 0);
        if ((s32)arg0->field_0x14C.get() == 0) {
            goto block_10;
        }
    } else {
        gabi::store<s32>(temp_r12 + 0x128, arg1);
        gabi::store<s32>(arg1 + 0x12C, (s32)arg0->field_0x144.get());
        arg0->field_0x144 = (s32)(arg1);
        gabi::store<s32>(arg1 + 0x128, 0);
        if ((s32)arg0->field_0x14C.get() == 0) {
block_10:
            arg0->field_0x14C = (s32)(arg1);
        }
    }
    arg0->field_0x10 = (s32)((s32)arg0->field_0x10.get() + 1);
}

VERIFY(0x026BC41C, func_026BC41C);
