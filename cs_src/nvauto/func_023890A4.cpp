#include "paintsplash.h"
#include "Class_02389100.h"

static void func_023890A4(Class_02389100* arg0)
{
    PAINTSPLASH_FUNC(0x023890A4, void, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x38.get();
    if (temp_r0 > 0) {
        gabi::call<void>(0xC0004FB8, 0, temp_r0 * 0xC, 0xC, (s32)arg0->field_0x2C.get());
        gabi::call<void>(0xC0004EA8, 4, (s32)arg0->field_0x38.get(), 0, 1);
    }
}

VERIFY(0x023890A4, func_023890A4);
