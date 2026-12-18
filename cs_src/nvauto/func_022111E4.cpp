#include "paintsplash.h"

static void func_022111E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022111E4, void, arg0, arg1);
    gabi::call<void>(0x0243CC60, arg1, 0x1002476C);
    gabi::call<void>(0x0243DC44, arg1, 0x10024810, arg0);
    gabi::call<void>(0x0243DC44, arg1, 0x10024774, arg0 + 4);
    gabi::call<void>(0x0243DC44, arg1, 0x1002478C, arg0 + 8);
    gabi::call<void>(0x0243DC44, arg1, 0x1002479C, arg0 + 0xC);
    gabi::call<void>(0x0243DC44, arg1, 0x100247AC, arg0 + 0x10);
    gabi::call<void>(0x0243DC44, arg1, 0x100247BC, arg0 + 0x14);
    gabi::call<void>(0x0243DC44, arg1, 0x10024824, arg0 + 0x18);
    gabi::call<void>(0x0243DC44, arg1, 0x100247E4, arg0 + 0x1C);
    gabi::call<void>(0x0243DC44, arg1, 0x100247D0, arg0 + 0x20);
    gabi::call<void>(0x0243DC44, arg1, 0x10024834, arg0 + 0x24);
    gabi::call<void>(0x0243DC44, arg1, 0x10024844, arg0 + 0x28);
    gabi::call<void>(0x0243DC44, arg1, 0x100247F8, arg0 + 0x2C);
    gabi::call<void>(0x0243CF88, arg1, 0);
}

VERIFY(0x022111E4, func_022111E4);
