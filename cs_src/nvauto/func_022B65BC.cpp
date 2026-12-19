#include "paintsplash.h"
#include "Class_022B65BC.h"

static void func_022B65BC(Class_022B65BC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B65BC, void, arg0, arg1);
    gabi::call<void>(0x022BDE74, (s32)arg0->field_0xB0.get(), arg1);
}

VERIFY(0x022B65BC, func_022B65BC);
