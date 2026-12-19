#include "paintsplash.h"
#include "Class_02379830.h"

static void func_0237A8FC(Class_02379830* arg0)
{
    PAINTSPLASH_FUNC(0x0237A8FC, void, arg0);
    if ((s32)arg0->field_0x74.get() != 0) {
        if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80) != 0) {
            gabi::call<s32>(0x023B3E98, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80));
        }
        if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88) != 0) {
            gabi::call<s32>(0x023B3E98, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88));
        }
        if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90) != 0) {
            gabi::call<s32>(0x0238B314, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90));
        }
    }
}

VERIFY(0x0237A8FC, func_0237A8FC);
