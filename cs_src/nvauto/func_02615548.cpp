#include "paintsplash.h"
#include "Class_02615548.h"

static void func_02615548(Class_02615548* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02615548, void, arg0, arg1, arg2, farg0, farg1, farg2);
    gabi::call<s32>(0x0239BD08, gabi::load<s32>(gabi::call<s32>(0x02617390, gabi::ea(arg0) + 0x34, arg1)), arg2);
    gabi::call<s32>(0x0239B69C, gabi::load<s32>(gabi::call<s32>(0x02617390, gabi::ea(arg0) + 0x34, arg1)), farg0, farg1, farg2);
    arg0->field_0x44 = (s8)((s8)1);
}

VERIFY(0x02615548, func_02615548);
