#include "paintsplash.h"

static void func_02426760(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02426760, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x0242660C, arg0);
        gabi::call<void>(0x0262FB98, arg0 + 0x160, 2);
        gabi::call<void>(0x02423D70, arg0 + 0x110, 2);
        if (arg0 != -0x40) {
            gabi::call<void>(0x0242EE60, arg0 + 0x40);
        }
        if (arg0 != -0x30) {
            gabi::call<void>(0x0242EE60, arg0 + 0x30);
        }
        if (arg0 != -0x20) {
            gabi::call<void>(0x0242EE60, arg0 + 0x20);
        }
        if (arg0 != -0x10) {
            gabi::call<void>(0x0242EE60, arg0 + 0x10);
        }
        if (arg0 != 0) {
            gabi::call<void>(0x0242EE60, arg0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02426760, func_02426760);
