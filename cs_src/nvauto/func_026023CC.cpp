#include "paintsplash.h"
#include "Class_026023CC.h"

static void func_026023CC(Class_026023CC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026023CC, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0x178.get();
        gabi::store<s32>(gabi::ea(arg0) + 8, 0x1008DE00);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3);
            arg0->field_0x178 = 0;
        }
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x78);
        temp_r3_2 = (s32)arg0->field_0x174.get();
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02377884, temp_r3_2);
            arg0->field_0x174 = 0;
        }
        temp_r3_3 = arg0->field_0x170.get();
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x2B4) + 0x34), temp_r3_3);
            arg0->field_0x170 = 0u;
        }
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x78, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026023CC, func_026023CC);
