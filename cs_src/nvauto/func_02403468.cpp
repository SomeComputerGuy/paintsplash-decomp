#include "paintsplash.h"
#include "Class_02403468.h"

static void func_02403468(Class_02403468* arg0)
{
    PAINTSPLASH_FUNC(0x02403468, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x0.get());
}

VERIFY(0x02403468, func_02403468);
