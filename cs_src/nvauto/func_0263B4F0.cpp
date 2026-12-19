#include "paintsplash.h"
#include "Class_0263B4F0.h"

static void func_0263B4F0(Class_0263B4F0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263B4F0, void, arg0, arg1);
    gabi::call<void>(0x0263AA1C, (s32)arg0->field_0x4.get(), arg1);
}

VERIFY(0x0263B4F0, func_0263B4F0);
