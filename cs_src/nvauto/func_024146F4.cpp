#include "paintsplash.h"
#include "Class_10043CC4.h"

static void func_024146F4(Class_10043CC4* arg0)
{
    PAINTSPLASH_FUNC(0x024146F4, void, arg0);
    gabi::call<void>(0xC0004568, (s32)arg0->field_0x0.get());
}

VERIFY(0x024146F4, func_024146F4);
