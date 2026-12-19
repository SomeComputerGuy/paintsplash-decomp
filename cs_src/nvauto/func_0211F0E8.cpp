#include "paintsplash.h"
#include "Class_0211F0E8.h"

static void func_0211F0E8(Class_0211F0E8* arg0)
{
    PAINTSPLASH_FUNC(0x0211F0E8, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241406C, temp_r3);
    }
    gabi::store<s32>(gabi::ea(arg0) + 4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
}

VERIFY(0x0211F0E8, func_0211F0E8);
