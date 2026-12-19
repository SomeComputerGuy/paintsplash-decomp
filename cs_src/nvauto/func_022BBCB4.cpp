#include "paintsplash.h"
#include "Class_022BBCB4.h"

static void func_022BBCB4(Class_022BBCB4* arg0)
{
    PAINTSPLASH_FUNC(0x022BBCB4, void, arg0);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if ((s32)arg0->field_0x7953.get() == 0) {
        if ((s32)arg0->field_0x7849.get() != 0) {
            gabi::call<void>(0x022BACF4, gabi::ea(arg0), 5);
            callRet0 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F390);
            if (callRet0 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F390);
            }
            callRet1 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F3D4);
            if (callRet1 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F3D4);
            }
            callRet2 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F3A8);
            if (callRet2 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F3A8);
            }
            callRet3 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), 0x1002F3C0);
            if (callRet3 != 0) {
                gabi::call<void>(0x022BB238, gabi::ea(arg0), 0x1002F3C0);
            }
            gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
        }
        arg0->field_0x7953 = 1u;
    }
}

VERIFY(0x022BBCB4, func_022BBCB4);
