#include "paintsplash.h"
#include "Class_1002A810.h"

static void func_0225F594(Class_1002A810* arg0)
{
    PAINTSPLASH_FUNC(0x0225F594, void, arg0);
    s32 temp_r4;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = arg0->field_0x23C.get();
    if (temp_r3 != 0u) {
        if (gabi::load<s32>(temp_r3 + 0x27C) != 0) {
            gabi::call<s32>(0x021E852C, gabi::ea(arg0) + 4);
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0->field_0x23C.get() + 0x2B4) + 0x34));
        arg0->field_0x23C = 0u;
    }
    temp_r3_2 = arg0->field_0x240.get();
    if (temp_r3_2 != 0u) {
        if (gabi::load<s32>(temp_r3_2 + 0x27C) != 0) {
            temp_r4 = (s32)arg0->field_0x230.get();
            if (temp_r4 != 0) {
                gabi::call<s32>(0x02158C90, gabi::ea(arg0) + 0x218, temp_r4);
                arg0->field_0x230 = 0;
            }
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0->field_0x240.get() + 0x2B4) + 0x34));
        arg0->field_0x240 = 0u;
    }
    arg0->field_0x0_u8 = (s8)((s8)0);
}

VERIFY(0x0225F594, func_0225F594);
