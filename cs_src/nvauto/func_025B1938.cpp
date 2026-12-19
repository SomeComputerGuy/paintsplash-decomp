#include "paintsplash.h"
#include "Class_025B1938.h"

static void func_025B1938(Class_025B1938* arg0)
{
    PAINTSPLASH_FUNC(0x025B1938, void, arg0);
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;

    temp_r31 = gabi::ea(arg0) + 8;
    temp_r27 = gabi::call<s32>(0x02414A40, temp_r31 + (s32)arg0->field_0x738.get() * 0x170);
    temp_r28 = gabi::call<s32>(0x02414A40, temp_r31 + (s32)arg0->field_0x738.get() * 0x170 + 8);
    temp_r29 = gabi::call<s32>(0x02414A40, temp_r31 + (s32)arg0->field_0x738.get() * 0x170 + 0x10);
    temp_r30 = gabi::call<s32>(0x02414A40, temp_r31 + (s32)arg0->field_0x738.get() * 0x170 + 0x18);
    temp_r31_2 = gabi::call<s32>(0x02414A40, temp_r31 + (s32)arg0->field_0x738.get() * 0x170 + 0x20);
    if (temp_r27 != 0) {
        gabi::call<void>(0x025DA5A8, temp_r27);
        if (temp_r28 != 0) {
            gabi::call<void>(0x025DA5A8, temp_r28);
        }
        if (temp_r29 != 0) {
            gabi::call<void>(0x025DA5A8, temp_r29);
        }
        if (temp_r30 != 0) {
            gabi::call<void>(0x025DA5A8, temp_r30);
        }
        if (temp_r31_2 != 0) {
            gabi::call<void>(0x025DA5A8, temp_r31_2);
        }
    }
}

VERIFY(0x025B1938, func_025B1938);
