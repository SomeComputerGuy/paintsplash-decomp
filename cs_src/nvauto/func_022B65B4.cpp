#include "paintsplash.h"
#include "Class_022B65B4.h"

static void func_022B65B4(Class_022B65B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B65B4, void, arg0, arg1);
    gabi::call<void>(0x022BDB9C, (s32)arg0->field_0xB0.get(), arg1);
}

VERIFY(0x022B65B4, func_022B65B4);
