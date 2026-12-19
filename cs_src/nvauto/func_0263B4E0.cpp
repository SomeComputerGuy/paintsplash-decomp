#include "paintsplash.h"
#include "Class_0263B4E0.h"

static void func_0263B4E0(Class_0263B4E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263B4E0, void, arg0, arg1);
    gabi::call<void>(0x0263AA14, (s32)arg0->field_0x4.get(), arg1);
}

VERIFY(0x0263B4E0, func_0263B4E0);
