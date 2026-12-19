#include "paintsplash.h"
#include "Class_02379830.h"

static void func_0237A874(Class_02379830* arg0)
{
    PAINTSPLASH_FUNC(0x0237A874, void, arg0);
    if ((s32)arg0->field_0x74.get() != 0) {
        if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80) != 0) {
            gabi::call<s32>(0x023B3C74, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80));
        }
        if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88) != 0) {
            gabi::call<s32>(0x023B3C74, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88));
        }
        if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90) != 0) {
            gabi::call<s32>(0x0238B180, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90));
        }
    }
}

VERIFY(0x0237A874, func_0237A874);
