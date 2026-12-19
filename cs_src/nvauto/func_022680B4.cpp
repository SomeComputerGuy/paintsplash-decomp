#include "paintsplash.h"
#include "Class_022680B4.h"

static void func_022680B4(Class_022680B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022680B4, void, arg0, arg1);
    gabi::call<void>(0x0226E2F0, (s32)arg0->field_0x940.get(), arg1);
}

VERIFY(0x022680B4, func_022680B4);
