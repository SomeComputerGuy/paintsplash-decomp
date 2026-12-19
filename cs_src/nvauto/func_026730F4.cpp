#include "paintsplash.h"
#include "Class_026730F4.h"

static void func_026730F4(Class_026730F4* arg0)
{
    PAINTSPLASH_FUNC(0x026730F4, void, arg0);
    gabi::call<void>(0x02673040, gabi::ea(arg0), (s32)arg0->field_0x8.get());
}

VERIFY(0x026730F4, func_026730F4);
