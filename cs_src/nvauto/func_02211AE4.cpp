#include "paintsplash.h"
#include "Class_021EF95C.h"

static void func_02211AE4(Class_021EF95C* arg0)
{
    PAINTSPLASH_FUNC(0x02211AE4, void, arg0);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02211A58, (s32)arg0->field_0x3F4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x114, (s32)arg0->field_0x110.get() + callRet0);
loop_1:
    temp_r3 = gabi::call<s32>(0x022119A4, (s32)arg0->field_0x3F4.get() + (s32)arg0->field_0x404.get());
    if (temp_r3 != 0) {
        temp_r11 = gabi::load<s32>(temp_r3 + 4); temp_r0 = (s32)arg0->field_0x3FC.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x400, temp_r11);
        if (temp_r0 >= temp_r11) {
            gabi::store<s32>(gabi::ea(arg0) + 0x3FC, temp_r0 - temp_r11);
            gabi::store<s32>(gabi::ea(arg0) + 0x404, (s32)arg0->field_0x404.get() + 1);
            goto loop_1;
        }
    }
}

VERIFY(0x02211AE4, func_02211AE4);
