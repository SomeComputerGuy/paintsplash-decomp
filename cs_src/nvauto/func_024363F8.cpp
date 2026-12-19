#include "paintsplash.h"
#include "Class_0243628C.h"

static void func_024363F8(Class_0243628C* arg0)
{
    PAINTSPLASH_FUNC(0x024363F8, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)arg0->field_0xC6C.get() != -1) {
        if (arg0->field_0xB4.get() > 0) {
            temp_r3 = gabi::call<s32>(0xC0005220, (s32)arg0->field_0x1C4.get());
            gabi::store<s16>(gabi::ea(arg0) + 0xB4, (s16)0); gabi::store<s32>(gabi::ea(arg0) + 0xBC, temp_r3);
        }
        if ((s32)arg0->field_0xB0.get() != 0) {
            temp_r3_2 = gabi::call<s32>(0xC0005218, (s32)arg0->field_0x1C4.get());
            gabi::store<s32>(gabi::ea(arg0) + 0xB0, 0); gabi::store<s32>(gabi::ea(arg0) + 0xBC, temp_r3_2);
        }
        arg0->field_0xC6C = -1;
    }
}

VERIFY(0x024363F8, func_024363F8);
