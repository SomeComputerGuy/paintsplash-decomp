#include "paintsplash.h"
#include "Class_021C74B4.h"

static void func_0238DCCC(Class_021C74B4* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0238DCCC, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x78.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0235846C, temp_r3, 0, arg1, arg2);
        if (!((s32)arg0->field_0x88.get() & 0x08000000) && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x98) != 0 && arg3 == 0) {
            gabi::call<s32>(0x025A812C, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x98), gabi::ea(arg0), arg1, arg2);
        }
    }
}

VERIFY(0x0238DCCC, func_0238DCCC);
