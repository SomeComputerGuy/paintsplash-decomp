#include "paintsplash.h"
#include "Class_1003BBDC.h"

static void func_0237DB78(Class_1003BBDC* arg0)
{
    PAINTSPLASH_FUNC(0x0237DB78, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x0237DB78, func_0237DB78);
