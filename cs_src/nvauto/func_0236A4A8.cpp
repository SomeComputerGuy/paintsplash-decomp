#include "paintsplash.h"
#include "Class_1003A17C.h"

static void func_0236A4A8(Class_1003A17C* arg0)
{
    PAINTSPLASH_FUNC(0x0236A4A8, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x0236A4A8, func_0236A4A8);
