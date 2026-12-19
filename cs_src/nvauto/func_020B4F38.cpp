#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4F38(Class_1000E0B0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B4F38, s32, arg0, arg1, arg2);
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_10;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_cr0_eq_4;
    s32 temp_cr0_eq_5;
    s32 temp_cr0_eq_6;
    s32 temp_cr0_eq_7;
    s32 temp_cr0_eq_8;
    s32 temp_cr0_eq_9;
    s32 var_r8;
    u32 temp_r11;
    u32 var_r12;

    var_r12 = 0u;
    if ((s32)arg0->field_0xB8.get() != 0) {
        var_r12 = 1u;
        if ((u32)arg1 == 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 2);
            }
            return gabi::load<s32>((s32)arg0->field_0xB8.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xC0.get() != 0) {
        temp_cr0_eq = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 5);
            }
            return gabi::load<s32>((s32)arg0->field_0xC0.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xC4.get() != 0) {
        temp_cr0_eq_2 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_2 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 6);
            }
            return gabi::load<s32>((s32)arg0->field_0xC4.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xCC.get() != 0) {
        temp_cr0_eq_3 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_3 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 9);
            }
            return gabi::load<s32>((s32)arg0->field_0xCC.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xD0.get() != 0) {
        temp_cr0_eq_4 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_4 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xA);
            }
            return gabi::load<s32>((s32)arg0->field_0xD0.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xD4.get() != 0) {
        temp_cr0_eq_5 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_5 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xB);
            }
            return gabi::load<s32>((s32)arg0->field_0xD4.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xD8.get() != 0) {
        temp_cr0_eq_6 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_6 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xC);
            }
            return gabi::load<s32>((s32)arg0->field_0xD8.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xDC.get() != 0) {
        temp_cr0_eq_7 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_7 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xD);
            }
            return gabi::load<s32>((s32)arg0->field_0xDC.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xC8.get() != 0) {
        temp_cr0_eq_8 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_8 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 8);
            }
            return gabi::load<s32>((s32)arg0->field_0xC8.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xA8.get() != 0) {
        temp_cr0_eq_9 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_9 != 0) {
            if (arg2 != 0) {
                var_r8 = 4;
                if ((s32)arg0->field_0x9C.get() & 2) {
                    var_r8 = 1;
                }
                gabi::store<s32>(arg2, var_r8);
            }
            return gabi::load<s32>((s32)arg0->field_0xA8.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    if ((s32)arg0->field_0xE0.get() != 0) {
        temp_cr0_eq_10 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_10 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 7);
            }
            return gabi::load<s32>((s32)arg0->field_0xE0.get() * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
        }
    }
    temp_r11 = arg1 - var_r12;
    if (temp_r11 < arg0->field_0xFC.get()) {
        if (arg2 != 0) {
            gabi::store<s32>(arg2, 0);
        }
        return gabi::load<s32>(gabi::load<s32>(temp_r11 * 4 + (s32)arg0->field_0xF8.get()) * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
    }
    return 0;
}

VERIFY(0x020B4F38, func_020B4F38);
