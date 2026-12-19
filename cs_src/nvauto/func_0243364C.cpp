#include "paintsplash.h"
#include "Class_0243364C.h"

static void func_0243364C(Class_0243364C* arg0)
{
    PAINTSPLASH_FUNC(0x0243364C, void, arg0);
    gabi::call<void>(0xC0004568, (s32)arg0->field_0x4.get());
}

VERIFY(0x0243364C, func_0243364C);
