#include "paintsplash.h"
#include "Class_025A1FA4.h"

static void func_025A1FA4(Class_025A1FA4* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A1FA4, void, arg0, farg0);
    u32 temp_r3;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02414A40, gabi::ea(arg0));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x64), temp_r3 + 0x10, farg0);
    }
}

VERIFY(0x025A1FA4, func_025A1FA4);
