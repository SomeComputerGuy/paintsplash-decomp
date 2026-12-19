#include "paintsplash.h"
#include "Class_022D81C0.h"

static s32 func_022D81C0(Class_022D81C0* arg0)
{
    PAINTSPLASH_FUNC(0x022D81C0, s32, arg0);
    u32 var_r8;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r8;
    s32 var_ctr;
    u32 temp_r9;
    u32 var_r3;
    u32 var_r9;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0233A9A8, (s32)arg0->field_0xC.get());
    if (callRet0 == 0) {
        return 0;
    }
    if ((s32)arg0->field_0x0.get() == 0) {
        temp_r8 = (s32)arg0->field_0xC.get();
        if (gabi::load<s32>(temp_r8 + 0x27C) != 0) {
            temp_r9 = gabi::load<u32>(temp_r8 + 0x2B8);
            temp_r0 = gabi::load<s32>(temp_r9 + 0x10); var_r3 = 0u;
            if (temp_r0 != 0 != 0) {
                var_r3 = temp_r9;
            }
            callRet1 = gabi::call<s32>(0x02339C60, (s32)var_r3, 0x10032B90, 0);
            gabi::store<s32>(gabi::ea(arg0) + 4, callRet1); gabi::store<u8>(gabi::ea(arg0), 1u);
            temp_r3 = gabi::call<s32>(0x02413E40, 0x114, 4, 0x6C697665);
            if (temp_r3 != 0) {
                gabi::call<void>(0x0274D65C, temp_r3, 0x114);
            }
            var_r9 = (u32)(temp_r3 - 4); var_ctr = 0x17; var_r8 = (u32)((s32)arg0->field_0x4.get() - 4);
            gabi::store<s32>(gabi::ea(arg0) + 8, temp_r3);
            do {
                gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r8 + 4));
                gabi::store<s32>(var_r9 + 8, gabi::load<s32>(var_r8 + 8));
                var_r8 += 0xC;
                gabi::store<s32>(var_r9 + 0xC, gabi::load<s32>(var_r8));
                var_r9 += 0xC;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
    return 1;
}

VERIFY(0x022D81C0, func_022D81C0);
