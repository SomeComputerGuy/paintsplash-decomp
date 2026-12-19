#include "paintsplash.h"
#include "Class_0226097C.h"

static void func_0226097C(Class_0226097C* arg0)
{
    PAINTSPLASH_FUNC(0x0226097C, void, arg0);
    gabi::call<void>(0x02254928, (s32)arg0->field_0x55C.get());
}

VERIFY(0x0226097C, func_0226097C);
