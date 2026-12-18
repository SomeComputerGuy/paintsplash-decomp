#include "paintsplash.h"

static void func_02226FDC()
{
    PAINTSPLASH_FUNC(0x02226FDC, void);
    s32 temp_r0;
    s32 temp_r7;
    u32 temp_r8;
    u32 var_r3;
    s32 callRet0;

    temp_r7 = gabi::load<s32>(0x100B5EECu);
    if (temp_r7 != 0 && gabi::call<s32>(0x02414A40, temp_r7 + 0xF0) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xF0);
        temp_r8 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0xC) + 0x2B8);
        temp_r0 = gabi::load<s32>(temp_r8 + 0x10); var_r3 = 0u;
        if (temp_r0 != 0 != 0) {
            var_r3 = temp_r8;
        }
        if (var_r3 != 0u) {
            gabi::call<void>(0x02339C60, (s32)var_r3, 0x1002512C, 0);
            return;
        }
        gabi::call<void>(0x0233A038, gabi::load<s32>(gabi::load<u32>(0x100B5EE4u) + 0xC10), 0x1002512C, 0);
        return;
    }
    gabi::call<void>(0x0233A038, gabi::load<s32>(gabi::load<u32>(0x100B5EE4u) + 0xC10), 0x1002512C, 0);
}

VERIFY(0x02226FDC, func_02226FDC);
