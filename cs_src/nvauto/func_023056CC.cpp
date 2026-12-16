#include "paintsplash.h"

static void func_023056CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023056CC, void, arg0);
    s32 temp_r12;
    s32 temp_r12_2;

    temp_r12 = gabi::load<s32>(arg0);
    if (temp_r12 != 0) {
        gabi::call<s32>(0x022907E0, gabi::load<s32>(0x100B5EFCu), temp_r12);
        temp_r12_2 = gabi::load<s32>(arg0);
        if (temp_r12_2 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r12_2 + 0x138) + 0xC), temp_r12_2, 3);
        }
        gabi::store<s32>(arg0, 0);
    }
}

VERIFY(0x023056CC, func_023056CC);
