#include "paintsplash.h"
#include "Class_02168C44.h"

static void func_02168C44(Class_02168C44* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02168C44, void, arg0, arg1, arg2);
    arg0->field_0x38 = 6;
    gabi::call<s32>(0x02746684, gabi::ea(arg0) + 0x44, arg1);
    arg0->field_0xC6 = (s8)((s8)arg2);
}

VERIFY(0x02168C44, func_02168C44);
