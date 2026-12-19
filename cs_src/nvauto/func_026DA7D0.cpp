#include "paintsplash.h"

static void func_026DA7D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026DA7D0, void, arg0, arg1);
    if ((u32)arg1 >= 1) {
        if ((u32)arg1 != 1) {
            if ((u32)arg1 >= 3) {
                if ((u32)arg1 != 3) {
                    return;
                }
                gabi::store<s8>(arg0 + 5, (s8)1); gabi::store<s8>(arg0 + 4, (s8)1); gabi::store<s32>(arg0 + 8, 5);
                gabi::call<void>(0xC0005360, gabi::load<s32>(arg0 + 0x34), 0, 0x026DA714, (s32)gabi::cpu->r[6]);
                return;
            }
            gabi::store<s8>(arg0 + 5, (s8)1); gabi::store<s8>(arg0 + 4, (s8)1); gabi::store<s32>(arg0 + 8, 3);
            gabi::call<void>(0xC0005360, gabi::load<s32>(arg0 + 0x34), 4, 0x026DA658, (s32)gabi::cpu->r[6]);
            return;
        }
        gabi::store<s8>(arg0 + 5, (s8)1); gabi::store<s32>(arg0 + 8, 1); gabi::store<s8>(arg0 + 4, (s8)1);
        gabi::call<void>(0xC0005360, gabi::load<s32>(arg0 + 0x34), 1, 0x026DA584, (s32)gabi::cpu->r[6]);
    }
}

VERIFY(0x026DA7D0, func_026DA7D0);
