#include "paintsplash.h"
#include "Class_0237CABC.h"

static void func_0237CABC(Class_0237CABC* arg0)
{
    PAINTSPLASH_FUNC(0x0237CABC, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x20.get());
}

VERIFY(0x0237CABC, func_0237CABC);
