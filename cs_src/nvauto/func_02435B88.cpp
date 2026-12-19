#include "paintsplash.h"
#include "Class_02434C18.h"

static void func_02435B88(Class_02434C18* arg0)
{
    PAINTSPLASH_FUNC(0x02435B88, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)arg0->mEnabled.get() == 6) {
        temp_r3 = (s32)arg0->field_0x2C.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0xC0004CA0, temp_r3);
            gabi::call<void>(0xC0004DE0, (s32)arg0->field_0x2C.get());
            gabi::call<void>(0xC0004B38, (s32)arg0->field_0x2C.get());
            arg0->field_0x2C = 0;
        }
        temp_r3_2 = (s32)arg0->field_0x30.get();
        if (temp_r3_2 != 0) {
            gabi::call<void>(0xC0004CA0, temp_r3_2);
            gabi::call<void>(0xC0004DE0, (s32)arg0->field_0x30.get());
            gabi::call<void>(0xC0004B38, (s32)arg0->field_0x30.get());
            arg0->field_0x30 = 0;
        }
        gabi::store<u8>(gabi::ea(arg0) + 0x41, 0u); gabi::store<s8>(gabi::ea(arg0) + 0x40, (s8)4);
    }
}

VERIFY(0x02435B88, func_02435B88);
