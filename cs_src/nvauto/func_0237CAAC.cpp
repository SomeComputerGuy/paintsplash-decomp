#include "paintsplash.h"
#include "Class_0237CAAC.h"

static void func_0237CAAC(Class_0237CAAC* arg0)
{
    PAINTSPLASH_FUNC(0x0237CAAC, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x18.get());
}

VERIFY(0x0237CAAC, func_0237CAAC);
