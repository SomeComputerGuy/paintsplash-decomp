#include "paintsplash.h"
#include "Class_0262D4C0.h"

static void func_0262E454(Class_0262D4C0* arg0)
{
    PAINTSPLASH_FUNC(0x0262E454, void, arg0);
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r4;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0262D9F4, gabi::ea(arg0), 0xFFFF);
    if (callRet0 == 0) {
        gabi::call<void>(0x0262DB08, gabi::ea(arg0));
    }
    temp_r11 = (s32)arg0->field_0x80.get(); temp_r10 = (s32)arg0->field_0x74.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x70, (s32)arg0->field_0x78.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x78, temp_r10); gabi::store<s32>(gabi::ea(arg0) + 0x80, temp_r11 | temp_r10); gabi::store<s32>(gabi::ea(arg0) + 0x7C, temp_r11); gabi::store<s32>(gabi::ea(arg0) + 0x74, 0);
    if ((s32)arg0->field_0x20.get() != 0) {
        temp_r4 = (s32)arg0->field_0x78.get() & (s32)arg0->field_0x6C.get();
        if (temp_r4 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x0.get() + 0xC), gabi::ea(arg0), temp_r4, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0262E454, func_0262E454);
