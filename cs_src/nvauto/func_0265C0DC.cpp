#include "paintsplash.h"
#include "Class_0265C0DC.h"

static void func_0265C0DC(Class_0265C0DC* arg0)
{
    PAINTSPLASH_FUNC(0x0265C0DC, void, arg0);
    s32 temp_r31;
    u32 temp_r0;
    u32 temp_r3;

    temp_r31 = gabi::call<s32>(0x026739E0, (s32)arg0->field_0x0.get(), 0x10094F1C);
    temp_r3 = (u32)gabi::call<s32>(0x0263BF14, 0, temp_r31, gabi::call<s32>(0x026739E0, (s32)arg0->field_0x0.get(), 0x10094EF8));
    temp_r0 = arg0->field_0x3C.get();
    if (temp_r0 != temp_r3) {
        gabi::call<s32>(0x0263BF88, (s32)temp_r0, 3);
        arg0->field_0x3C = temp_r3;
    }
    gabi::call<s32>(0x0265B610, gabi::ea(arg0), 0);
}

VERIFY(0x0265C0DC, func_0265C0DC);
