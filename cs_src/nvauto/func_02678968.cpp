#include "paintsplash.h"

static void func_02678968(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02678968, void, arg0, arg1);
    s32 temp_r9;
    s32 callRet0;
    s32 callRet1;

    switch (arg1) {
    case 1:
        temp_r9 = gabi::load<s32>(arg0 + 0x24);
        if (temp_r9 != 0x28) {
            gabi::store<s32>(arg0 + 0x18, temp_r9);
            gabi::store<s32>(arg0 + 0x1C, gabi::load<s32>(arg0 + 0x28));
            gabi::store<u8>(arg0 + 0x14, gabi::load<u8>(arg0 + 0x20));
            gabi::call<void>(0x026783AC, arg0, 3);
            return;
        }
        return;
    case 0:
        if ((u32)gabi::load<s32>(arg0 + 0x24) != (u32)gabi::load<s32>(arg0 + 0x18)) {
            gabi::call<void>(0x026783AC, arg0, 2);
            return;
        }
        if (gabi::load<s32>(arg0 + 0x30) >= 0) {
            gabi::call<void>(0x02678858, arg0);
            return;
        }
        break;
    case 3:
        callRet0 = gabi::call<s32>(0x026320CC, gabi::load<s32>(arg0), 0);
        if (callRet0 != 0) {
            gabi::call<void>(0x026783AC, arg0, 0);
            return;
        }
        break;
    case 2:
        callRet1 = gabi::call<s32>(0x026320CC, gabi::load<s32>(arg0), 0);
        if (callRet1 != 0) {
            gabi::call<void>(0x026783AC, arg0, 1);
        }
        break;
    }
}

VERIFY(0x02678968, func_02678968);
