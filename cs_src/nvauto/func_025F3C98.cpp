#include "paintsplash.h"
#include "Class_025F4928.h"

static void func_025F3C98(Class_025F4928* arg0)
{
    PAINTSPLASH_FUNC(0x025F3C98, void, arg0);
    gabi::call<void>(0x0242660C, (s32)arg0->field_0x70.get());
}

VERIFY(0x025F3C98, func_025F3C98);
