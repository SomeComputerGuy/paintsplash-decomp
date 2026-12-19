#include "paintsplash.h"
#include "Class_022673B8.h"

static void func_022673B8(Class_022673B8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022673B8, void, arg0, arg1);
    gabi::call<void>(0x0226C9B0, (s32)arg0->field_0x8A4.get(), arg1);
}

VERIFY(0x022673B8, func_022673B8);
