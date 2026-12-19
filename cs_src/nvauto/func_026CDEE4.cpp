#include "paintsplash.h"

static void func_026CDEE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026CDEE4, void, arg0, arg1);
    u32 temp_r4;

    if ((u32)arg1 <= 6) {
        temp_r4 = (u32)(arg1 * 4);
        if (temp_r4 != 0) {
            if (temp_r4 != 4) {
                if (temp_r4 != 8) {
                    if (temp_r4 != 0xC) {
                        if (temp_r4 != 0x10) {
                            if (temp_r4 != 0x14) {
                                gabi::call<void>(0xC0004FD0, 0, 1, 1, 0, 0, 1, 1, 0);
                                gabi::call<void>(0xC0004FD0, 4, 1, 1, 0, 0, 1, 1, 0);
                            } else {
                                gabi::call<void>(0xC0004FD0, 0, 1, 5, 0, 0, 1, 5, 0);
                                gabi::call<void>(0xC0004FD0, 4, 1, 5, 0, 0, 1, 5, 0);
                            }
                        } else {
                            gabi::call<void>(0xC0004FD0, 0, 0, 2, 0, 0, 9, 1, 0);
                            gabi::call<void>(0xC0004FD0, 4, 0, 2, 0, 0, 9, 1, 0);
                        }
                    } else {
                        gabi::call<void>(0xC0004FD0, 0, 9, 1, 0, 0, 9, 1, 0);
                        gabi::call<void>(0xC0004FD0, 4, 9, 1, 0, 0, 9, 1, 0);
                    }
                } else {
                    gabi::call<void>(0xC0004FD0, 0, 4, 1, 4, 0, 4, 1, 4);
                    gabi::call<void>(0xC0004FD0, 4, 4, 1, 4, 0, 4, 1, 4);
                }
            } else {
                gabi::call<void>(0xC0004FD0, 0, 4, 1, 0, 0, 4, 1, 0);
                gabi::call<void>(0xC0004FD0, 4, 4, 1, 0, 0, 4, 1, 0);
            }
        } else {
            gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 0, 4, 5, 0);
            gabi::call<void>(0xC0004FD0, 4, 4, 5, 0, 0, 4, 5, 0);
        }
    }
}

VERIFY(0x026CDEE4, func_026CDEE4);
