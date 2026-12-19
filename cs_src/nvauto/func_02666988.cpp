#include "paintsplash.h"
#include "Class_02666988.h"

static void func_02666988(Class_02666988* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02666988, void, arg0, arg1, arg2, farg0, farg1);
    gabi::call<void>(0x0264FEF8, (s32)arg0->field_0xC.get(), arg1, arg2, farg0, farg1);
}

VERIFY(0x02666988, func_02666988);
