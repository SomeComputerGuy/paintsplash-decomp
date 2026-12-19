#include "paintsplash.h"
#include "Class_02261E74.h"

static void func_02261E74(Class_02261E74* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02261E74, void, arg0, arg1, arg2);
    u32 temp_r31;
    u32 temp_r31_2;
    s32 temp_r3;

    temp_r31 = gabi::load<u32>(gabi::load<s32>(arg1) + 0xC);
    gabi::call_ptr<void>(temp_r31, arg1, gabi::call<s32>(0x02271240, gabi::ea(arg0) + 0x67C));
    if (arg2 != 0) {
        temp_r3 = (s32)arg0->field_0x940.get();
        if (temp_r3 != 0) {
            temp_r31_2 = gabi::load<u32>(gabi::load<s32>(arg1) + 0xC);
            gabi::call_ptr<void>(temp_r31_2, arg1, gabi::call<s32>(0x0226E314, temp_r3));
        }
    }
}

VERIFY(0x02261E74, func_02261E74);
