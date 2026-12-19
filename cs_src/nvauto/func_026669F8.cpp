#include "paintsplash.h"
#include "Class_026669F8.h"

static void func_026669F8(Class_026669F8* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x026669F8, void, arg0, arg1, arg2, farg0, farg1);
    gabi::call<s32>(0x02666988, gabi::ea(arg0), gabi::call<s32>(0x02651940, gabi::call<s32>(0x0266AEF4, (s32)arg0->field_0x0.get()), arg1), arg2, farg0, farg1);
}

VERIFY(0x026669F8, func_026669F8);
