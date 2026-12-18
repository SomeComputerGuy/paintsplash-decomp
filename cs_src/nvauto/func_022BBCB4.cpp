#include "paintsplash.h"

static void func_022BBCB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BBCB4, void, arg0);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if ((s32)gabi::load<u8>(arg0 + 0x7953) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x7849) != 0) {
            gabi::call<void>(0x022BACF4, arg0, 5);
            callRet0 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F390);
            if (callRet0 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F390);
            }
            callRet1 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F3D4);
            if (callRet1 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F3D4);
            }
            callRet2 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F3A8);
            if (callRet2 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F3A8);
            }
            callRet3 = gabi::call<s32>(0x022BAA5C, arg0, 0x1002F3C0);
            if (callRet3 != 0) {
                gabi::call<void>(0x022BB238, arg0, 0x1002F3C0);
            }
            gabi::call<void>(0x022BACF4, arg0, 0);
        }
        gabi::store<u8>(arg0 + 0x7953, 1u);
    }
}

VERIFY(0x022BBCB4, func_022BBCB4);
