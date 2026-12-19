#include "paintsplash.h"
#include "Class_022037FC.h"

static void func_022C8154(Class_022037FC* arg0)
{
    PAINTSPLASH_FUNC(0x022C8154, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022C308C, (s32)arg0->mType0x4.get());
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x4C), temp_r3, gabi::ea(arg0));
}

VERIFY(0x022C8154, func_022C8154);
