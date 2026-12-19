#include "paintsplash.h"
#include "Class_021C74B4.h"

static void func_02437D58(Class_021C74B4* arg0)
{
    PAINTSPLASH_FUNC(0x02437D58, void, arg0);
    s32 temp_r3;
    u8 temp_r12;

    if ((s32)arg0->field_0xB0.get() != 0 && gabi::call<s32>(0x02432B4C, (s32)arg0->field_0xB4.get()) != 0) {
        temp_r3 = gabi::call<s32>(0x02433500, (s32)arg0->field_0xB4.get());
        if (temp_r3 > (s32)arg0->field_0xA8.get() && temp_r3 < (s32)arg0->field_0xAC.get()) {
            temp_r12 = arg0->field_0x84_u8.get();
            if (temp_r12 & 0x7C && !((s32)arg0->field_0x88.get() & 0x04000000)) {
                arg0->field_0x84_u8 = (u8)(temp_r12 & 0xDF);
                gabi::call<s32>(0x0238DC20, gabi::ea(arg0), 0x10047014, 0, 0);
            }
        }
        gabi::call<s32>(0x0238D0B0, gabi::ea(arg0));
    }
}

VERIFY(0x02437D58, func_02437D58);
