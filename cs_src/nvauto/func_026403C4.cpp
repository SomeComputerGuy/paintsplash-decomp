#include "paintsplash.h"

static void func_026403C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026403C4, void, arg0, arg1);
    s32 temp_r12;
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0x18);
    if ((u32)arg1 != temp_r0) {
        if ((s32)temp_r0 == 1) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x34) + 0x3C), arg0, gabi::load<s32>(arg0 + 0xC), gabi::load<s32>(arg0 + 8), gabi::load<u8>(arg0 + 0x10));
            temp_r12 = gabi::load<s32>(arg0 + 0xC);
            gabi::store<s32>(arg0 + 0xC, -1);
            gabi::store<s32>(arg0 + 8, temp_r12);
            gabi::store<u8>(arg0 + 0x10, 0u);
        }
        if (arg1 == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x34) + 0x24), arg0, gabi::load<s32>(arg0 + 8));
            gabi::store<u32>(arg0 + 0x18, (u32)arg1);
            return;
        }
        if (arg1 == 1) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x34) + 0x34), arg0, gabi::load<s32>(arg0 + 0xC), gabi::load<s32>(arg0 + 8), gabi::load<u8>(arg0 + 0x10));
        }
        gabi::store<u32>(arg0 + 0x18, (u32)arg1);
    }
}

VERIFY(0x026403C4, func_026403C4);
