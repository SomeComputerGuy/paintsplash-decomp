#include "paintsplash.h"
#include "Class_026B9D30.h"

static void func_026B9D30(Class_026B9D30* arg0)
{
    PAINTSPLASH_FUNC(0x026B9D30, void, arg0);
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = (s32)arg0->field_0x8.get(); temp_r29 = (s32)arg0->field_0x4.get(); temp_r30 = (s32)arg0->field_0x0.get();
    if (temp_r31 != 0) {
        gabi::call<void>(0xC0005058);
        gabi::call<void>(0xC0005170, temp_r30);
        gabi::call<void>(0xC0005060, temp_r31);
        gabi::call<void>(0xC00050A0, temp_r29);
        return;
    }
    gabi::call<void>(0xC0005058);
    gabi::call<void>(0xC0005170, temp_r30);
    gabi::call<void>(0xC00050A0, temp_r29);
}

VERIFY(0x026B9D30, func_026B9D30);
