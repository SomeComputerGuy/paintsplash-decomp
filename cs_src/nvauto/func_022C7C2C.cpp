#include "paintsplash.h"
#include "Class_100316D8.h"
#include "g_globals.h"

static u8 func_022C7C2C(Class_100316D8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C7C2C, u8, arg0, arg1);
    if (gabi::call<s32>(0x022124B0, (s32)g_100B5F54.get(), 0) == 0) {
        return 0u;
    }
    return (u8)(gabi::call_ptr<s32>(gabi::load<u32>((s32)arg0->field_0x0.get() + 0x4C), gabi::ea(arg0), arg1) ^ 1);
}

VERIFY(0x022C7C2C, func_022C7C2C);
