#include "paintsplash.h"
#include "Class_0261EAA4.h"

static void func_0261EAA4(Class_0261EAA4* arg0)
{
    PAINTSPLASH_FUNC(0x0261EAA4, void, arg0);
    gabi::call<void>(0x02631A74, (s32)arg0->field_0x4.get());
}

VERIFY(0x0261EAA4, func_0261EAA4);
