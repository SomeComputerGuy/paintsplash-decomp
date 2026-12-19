#include "paintsplash.h"

static s32 func_02732BCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u32 arg_sp8, u32 arg_spC)
{
    PAINTSPLASH_FUNC(0x02732BCC, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8, arg_spC);
    u32 temp_r10;
    u32 temp_r8;

    if (arg2 >= 0) {
        if (arg1 != 1) {
            if (arg3 >= 0) {
                if (arg1 != 2) {
                    temp_r10 = (u32)(arg4 - arg6 - !((u32)arg5 >= (u32)arg7)); temp_r8 = arg_sp8 - arg4 - !(arg_spC >= (u32)arg5);
                    if (temp_r10 >= temp_r8) {
                        if (temp_r10 <= temp_r8) {
                            if ((u32)(arg5 - arg7) > arg_spC - arg5) {
                                return 0;
                            }
                            return 1;
                        }
                        return 0;
                    }
                    return 1;
                }
                return 0;
            }
            if (arg1 == 0 || (u32)arg4 <= (u32)arg6 && ((u32)arg4 < (u32)arg6 || (u32)arg5 <= (u32)arg7)) {
                return 1;
            }
            return 0x10;
        }
        return 1;
    }
    if (arg3 >= 0 && (arg1 == 2 || arg1 == 0 || (u32)arg4 >= arg_sp8 && ((u32)arg4 > arg_sp8 || (u32)arg5 >= arg_spC))) {
        return 0;
    }
    return 0x10;
}

VERIFY(0x02732BCC, func_02732BCC);
