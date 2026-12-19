#include "paintsplash.h"
#include "Class_02402558.h"

static void func_02402558(Class_02402558* arg0)
{
    PAINTSPLASH_FUNC(0x02402558, void, arg0);
    s32 temp_r12;

    temp_r12 = (s32)arg0->field_0x20.get();
    if (temp_r12 != 0) {
        gabi::call<void>(0xC0004F70, 0x40, (s32)arg0->field_0x18.get(), temp_r12 * 0x14);
        gabi::call<void>(0xC0004FB8, 0, (s32)arg0->field_0x20.get() * 0x14, 0x14, (s32)arg0->field_0x18.get());
        gabi::call<void>(0xC0004EA8, 0x13, 4, 0, (s32)arg0->field_0x20.get());
    }
}

VERIFY(0x02402558, func_02402558);
