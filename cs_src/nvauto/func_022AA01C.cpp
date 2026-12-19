#include "paintsplash.h"
#include "Class_022A9200.h"

static void func_022AA01C(Class_022A9200* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AA01C, void, arg0, arg1, arg2, farg0);
    gabi::call<s32>(0x022A9E34, gabi::ea(arg0), (s32)arg0->field_0x38.get(), arg1, arg2, 0, farg0);
    arg0->field_0x50 = (s8)((s8)0);
}

VERIFY(0x022AA01C, func_022AA01C);
