#include "paintsplash.h"
#include "Class_026ED478.h"

static void func_026ED478(Class_026ED478* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026ED478, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r0;
    s32 temp_r9;
    s32 var_r7;

    temp_r0 = gabi::load<s32>(arg2 + 0x18); var_r7 = 0;
    if (temp_r0 & 1) {
        var_r7 = 1;
    }
    if (temp_r0 & 2) {
        var_r7 |= 2;
    }
    if (temp_r0 & 4) {
        var_r7 |= 4;
    }
    if (temp_r0 & 8) {
        var_r7 |= 8;
    }
    temp_r9 = temp_r0 & 0x10;
    if (temp_r9 != 0) {
        var_r7 |= 0x10;
    }
    if ((s32)gabi::load<u8>(arg2 + 0x29) != 0) {
        var_r7 |= 0x20;
    }
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x0.get() + 0x24), gabi::ea(arg0), arg1, arg2, arg3, var_r7, arg4, temp_r9);
}

VERIFY(0x026ED478, func_026ED478);
