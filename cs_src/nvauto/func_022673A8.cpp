#include "paintsplash.h"
#include "Class_022673A8.h"

static void func_022673A8(Class_022673A8* arg0)
{
    PAINTSPLASH_FUNC(0x022673A8, void, arg0);
    gabi::call<void>(0x0226C90C, (s32)arg0->field_0x8A4.get());
}

VERIFY(0x022673A8, func_022673A8);
