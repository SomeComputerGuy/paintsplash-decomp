#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4E78(Class_1000E0B0* arg0)
{
    PAINTSPLASH_FUNC(0x020B4E78, s32, arg0);
    s32 var_r12;

    var_r12 = 0;
    if ((s32)arg0->field_0xB8.get() != 0) {
        var_r12 = 1;
    }
    if ((s32)arg0->field_0xC0.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xC4.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xCC.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xD0.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xD4.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xD8.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xDC.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xC8.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xA8.get() != 0) {
        var_r12 += 1;
    }
    if ((s32)arg0->field_0xE0.get() != 0) {
        var_r12 += 1;
    }
    return var_r12 + (s32)arg0->field_0xFC.get();
}

VERIFY(0x020B4E78, func_020B4E78);
