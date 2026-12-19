#include "paintsplash.h"
#include "Class_1003EE20.h"

static void func_0239BC24(Class_1003EE20* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239BC24, void, arg0, arg1);
    s32 temp_r3;

    if ((s32)arg0->field_0xB8.get() != 0 && (s32)arg0->field_0xC0.get() != 0) {
        arg0->field_0xC0 = 0u;
        if (gabi::call<s32>(0x0239BA50, (s32)arg0->field_0xB4.get()) != 0) {
            temp_r3 = (s32)arg0->mObject0xBC.get();
            if (temp_r3 != 0) {
                gabi::call<s32>(0x0239B588, temp_r3);
            }
            gabi::call<s32>(0x0235A8CC, (s32)arg0->field_0xB4.get());
        }
    }
}

VERIFY(0x0239BC24, func_0239BC24);
