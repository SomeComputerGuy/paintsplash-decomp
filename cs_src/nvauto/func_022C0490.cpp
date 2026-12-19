#include "paintsplash.h"
#include "Class_022C0490.h"

static void func_022C0490(Class_022C0490* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C0490, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = arg0->field_0x4.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x022C0490, func_022C0490);
