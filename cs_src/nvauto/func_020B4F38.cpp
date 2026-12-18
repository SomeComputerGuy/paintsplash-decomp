#include "paintsplash.h"

static s32 func_020B4F38(s32 arg0, s32 arg1, s32 arg2)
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
    if (gabi::load<s32>(arg0 + 0xB8) != 0) {
        var_r12 = 1u;
        if ((u32)arg1 == 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 2);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xB8) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xC0) != 0) {
        temp_cr0_eq = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 5);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xC0) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xC4) != 0) {
        temp_cr0_eq_2 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_2 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 6);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xC4) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xCC) != 0) {
        temp_cr0_eq_3 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_3 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 9);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xCC) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xD0) != 0) {
        temp_cr0_eq_4 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_4 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xA);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xD0) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xD4) != 0) {
        temp_cr0_eq_5 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_5 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xB);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xD4) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xD8) != 0) {
        temp_cr0_eq_6 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_6 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xC);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xD8) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xDC) != 0) {
        temp_cr0_eq_7 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_7 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 0xD);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xDC) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xC8) != 0) {
        temp_cr0_eq_8 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_8 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 8);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xC8) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xA8) != 0) {
        temp_cr0_eq_9 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_9 != 0) {
            if (arg2 != 0) {
                var_r8 = 4;
                if (gabi::load<s32>(arg0 + 0x9C) & 2) {
                    var_r8 = 1;
                }
                gabi::store<s32>(arg2, var_r8);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xA8) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    if (gabi::load<s32>(arg0 + 0xE0) != 0) {
        temp_cr0_eq_10 = var_r12 == (u32)arg1;
        var_r12 += 1;
        if (temp_cr0_eq_10 != 0) {
            if (arg2 != 0) {
                gabi::store<s32>(arg2, 7);
            }
            return gabi::load<s32>(gabi::load<s32>(arg0 + 0xE0) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
        }
    }
    temp_r11 = arg1 - var_r12;
    if (temp_r11 < gabi::load<u32>(arg0 + 0xFC)) {
        if (arg2 != 0) {
            gabi::store<s32>(arg2, 0);
        }
        return gabi::load<s32>(gabi::load<s32>(temp_r11 * 4 + gabi::load<s32>(arg0 + 0xF8)) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
    }
    return 0;
}

VERIFY(0x020B4F38, func_020B4F38);
