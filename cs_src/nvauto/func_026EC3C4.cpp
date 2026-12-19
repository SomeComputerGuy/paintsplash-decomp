#include "paintsplash.h"
#include "Class_026EC3C4.h"

static void func_026EC3C4(Class_026EC3C4* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026EC3C4, void, arg0, arg1, arg2, arg3, arg4, farg0);
    gabi::call<s32>(0x026EC238, (s32)gabi::load<u8>(arg2 + 0x28), (s32)arg0->field_0x24.get(), arg3, arg4, farg0, gabi::load<f32>(arg2 + 0x24), gabi::load<f32>(arg1 + 0x4C), gabi::load<f32>(arg1 + 0x50));
}

VERIFY(0x026EC3C4, func_026EC3C4);
