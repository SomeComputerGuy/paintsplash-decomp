#include "paintsplash.h"
#include "Class_022BBDA8.h"

static void func_022BBDA8(Class_022BBDA8* arg0)
{
    PAINTSPLASH_FUNC(0x022BBDA8, void, arg0);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    if ((s32)arg0->field_0x7954.get() == 0) {
        if ((s32)arg0->field_0x7849.get() != 0) {
            gabi::call<void>(0x022BACF4, gabi::ea(arg0), 4);
            callRet0 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F474);
            if (callRet0 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F474);
            }
            callRet1 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F408);
            if (callRet1 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F408);
            }
            callRet2 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F42C);
            if (callRet2 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F42C);
            }
            callRet3 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F3E8);
            if (callRet3 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F3E8);
            }
            callRet4 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F450);
            if (callRet4 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F450);
            }
            gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
        }
        arg0->field_0x7954 = 1u;
    }
}

VERIFY(0x022BBDA8, func_022BBDA8);
