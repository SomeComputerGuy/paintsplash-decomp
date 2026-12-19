#include "paintsplash.h"
#include "Class_026F2DCC.h"

static void func_026F258C(Class_026F2DCC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026F258C, void, arg0, arg1, arg2);
    if ((s32)arg0->field_0x24.get() != 0) {
        if ((u32)arg1 >= 1) {
            if ((u32)arg1 != 1) {
                return;
            }
            arg0->field_0x1A4 = arg0->field_0x1A4.get() + (f32)(f64)arg2;
        } else {
            arg0->field_0x1A0 = (s32)((s32)arg0->field_0x1A0.get() + arg2);
        }
    }
}

VERIFY(0x026F258C, func_026F258C);
