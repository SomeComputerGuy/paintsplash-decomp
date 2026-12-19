#include "paintsplash.h"
#include "Class_026F1C44.h"

struct Stack8_026F1AF8 {
    u8 mBytes[0x4];
};

static void func_026F1AF8(Class_026F1C44* arg0)
{
    PAINTSPLASH_FUNC(0x026F1AF8, void, arg0);
    gabi::Local<Stack8_026F1AF8> sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = (s32)arg0->field_0x2B4.get();
    if (temp_r31 != 0) {
        temp_r30 = (s32)arg0->field_0x2B0.get();
        if (gabi::call<s32>(0x026F1ABC, temp_r31) != 0) {
            gabi::store<s32>(gabi::ea(sp8.get()), temp_r30 + 0x24);
            gabi::call<s32>(0x026965E0, temp_r30 + 0x20, (s32)gabi::ea(sp8.get()), temp_r31 + 0x9C);
            arg0->field_0x2B4 = 0;
            return;
        }
        gabi::call<s32>(0x026F1AE4, temp_r31);
        gabi::store<s32>(gabi::ea(sp8.get()), temp_r30 + 0x18);
        gabi::call<s32>(0x026965E0, temp_r30 + 0x14, (s32)gabi::ea(sp8.get()), temp_r31 + 0x9C);
        arg0->field_0x2B4 = 0;
    }
}

VERIFY(0x026F1AF8, func_026F1AF8);
