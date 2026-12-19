#include "paintsplash.h"
#include "Class_022FCC64.h"

static void func_022FCB28(Class_022FCC64* arg0)
{
    PAINTSPLASH_FUNC(0x022FCB28, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;

    if (gabi::load<s32>(gabi::ea(arg0) + 0x9234) != 0) {
        gabi::call<void>(0x022FC0B0, gabi::ea(arg0));
        gabi::store<s32>(gabi::ea(arg0) + 0x8988 + 0x8AC, 0);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x8988, 0);
    temp_r4 = (s32)arg0->field_0x68.get();
    if (temp_r4 != 0) {
        gabi::call<void>(0x022FC0CC, gabi::ea(arg0), temp_r4);
    }
    temp_r4_2 = (s32)arg0->field_0x6C.get();
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x022FC0CC, gabi::ea(arg0), temp_r4_2);
    }
    gabi::call<void>(0x022FC130, gabi::ea(arg0));
    if ((s32)arg0->field_0x24.get() == 3) {
        gabi::call<void>(0x022FC36C, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x24.get() == 2) {
        gabi::call<void>(0x022FC560, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x24.get() == 1) {
        gabi::call<void>(0x022FCAB0, gabi::ea(arg0));
    }
    temp_r3 = (s32)arg0->field_0x8.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x022DD3F8, temp_r3);
    }
    temp_r3_2 = (s32)arg0->field_0x4.get();
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x0230C21C, temp_r3_2);
    }
    gabi::call<void>(0x022F6070, gabi::ea(arg0) + 0x90);
    gabi::call<void>(0x022FCB18, gabi::ea(arg0));
}

VERIFY(0x022FCB28, func_022FCB28);
