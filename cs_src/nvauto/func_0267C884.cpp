#include "paintsplash.h"
#include "Class_0267C884.h"

static void func_0267C884(Class_0267C884* arg0)
{
    PAINTSPLASH_FUNC(0x0267C884, void, arg0);
    if ((s32)arg0->field_0xC.get() != 0) {
        gabi::call<s32>(0x0267C310);
    }
    gabi::call<s32>(0x0267C310);
}

VERIFY(0x0267C884, func_0267C884);
