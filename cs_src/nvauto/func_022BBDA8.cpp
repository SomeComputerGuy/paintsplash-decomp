#include "paintsplash.h"

static void func_022BBDA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BBDA8, void, arg0);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    if ((s32)gabi::load<u8>(arg0 + 0x7954) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x7849) != 0) {
            gabi::call<void>(0x022BACF4, arg0, 4);
            callRet0 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F474);
            if (callRet0 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F474);
            }
            callRet1 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F408);
            if (callRet1 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F408);
            }
            callRet2 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F42C);
            if (callRet2 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F42C);
            }
            callRet3 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F3E8);
            if (callRet3 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F3E8);
            }
            callRet4 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F450);
            if (callRet4 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F450);
            }
            gabi::call<void>(0x022BACF4, arg0, 0);
        }
        gabi::store<u8>(arg0 + 0x7954, 1u);
    }
}

VERIFY(0x022BBDA8, func_022BBDA8);
