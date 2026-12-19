#include "paintsplash.h"
#include "Class_022BBDA8.h"

static void func_022BDA70(Class_022BBDA8* arg0)
{
    PAINTSPLASH_FUNC(0x022BDA70, void, arg0);
    u32 temp_r3;

    if ((s32)arg0->field_0x7952.get() == 0) {
        arg0->field_0x7952 = 1u;
        gabi::call<s32>(0x022BD9C4, gabi::ea(arg0));
        temp_r3 = arg0->field_0x784C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xAB024) + 0x2C), temp_r3);
        gabi::call<s32>(0x022BA81C, (s32)arg0->field_0x784C.get());
    }
}

VERIFY(0x022BDA70, func_022BDA70);
