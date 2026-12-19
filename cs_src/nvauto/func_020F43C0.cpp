#include "paintsplash.h"

static void func_020F43C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F43C0, void, arg0, arg1);
    u32 temp_r27;
    u32 temp_r31;
    u32 temp_r31_2;
    u64 callRet0;
    u32 callRet0R4;
    u64 callRet1;
    u32 callRet1R4;

    if (arg0 != 0) {
        temp_r27 = gabi::load<u32>(arg0);
        if (temp_r27 != 0u) {
            temp_r31 = gabi::load<u32>(temp_r27 + 4);
            if (temp_r31 != 0u) {
                gabi::call<u64>(0x020F36C4, arg0, gabi::load<s32>(temp_r31 + 4));
                callRet0 = gabi::call<u64>(0x020F36C4, arg0, gabi::load<s32>(temp_r31 + 8)); callRet0R4 = gabi::cpu->r[4];
                gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), temp_r31, callRet0R4);
                gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(arg0 + 0x24) - 1);
            }
            temp_r31_2 = gabi::load<u32>(temp_r27 + 8);
            if (temp_r31_2 != 0u) {
                gabi::call<u64>(0x020F36C4, arg0, gabi::load<s32>(temp_r31_2 + 4));
                callRet1 = gabi::call<u64>(0x020F36C4, arg0, gabi::load<s32>(temp_r31_2 + 8)); callRet1R4 = gabi::cpu->r[4];
                gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), temp_r31_2, callRet1R4);
                gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(arg0 + 0x24) - 1);
            }
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), temp_r27);
            gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(arg0 + 0x24) - 1);
        }
        gabi::store<u32>(arg0, 0u);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x020F43C0, func_020F43C0);
