#include "paintsplash.h"
#include "Class_0235417C.h"

static void func_0235417C(Class_0235417C* arg0)
{
    PAINTSPLASH_FUNC(0x0235417C, void, arg0);
    u32 temp_r3;

    if ((s32)arg0->field_0x18.get() != 0) {
        temp_r3 = gabi::load<u32>(arg0->field_0x0.get() + 8);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0x84), temp_r3);
        gabi::call<s32>(0x023540E0, gabi::ea(arg0) + 8);
        arg0->field_0x4 = (s8)((s8)1);
    }
}

VERIFY(0x0235417C, func_0235417C);
