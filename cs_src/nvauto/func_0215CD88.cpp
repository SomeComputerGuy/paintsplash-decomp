#include "paintsplash.h"
#include "Class_0215CD88.h"

static void func_0215CD88(Class_0215CD88* arg0)
{
    PAINTSPLASH_FUNC(0x0215CD88, void, arg0);
    if ((s32)arg0->field_0x1.get() != 0) {
        gabi::call<s32>(0x021525C8, gabi::ea(arg0));
        if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0)) != 0) {
            if (arg0->field_0x270.get() == 1) {
                gabi::call<s32>(0x0215CB74, gabi::ea(arg0));
            }
            gabi::call<s32>(0x02133EEC, gabi::ea(arg0));
            gabi::call<s32>(0x02133218, gabi::ea(arg0), 0, 0, 0);
        }
    }
}

VERIFY(0x0215CD88, func_0215CD88);
