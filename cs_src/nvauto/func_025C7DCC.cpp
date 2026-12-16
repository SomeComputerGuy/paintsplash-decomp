#include "paintsplash.h"

static void func_025C7DCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C7DCC, void, arg0);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x44) != 0) {
        gabi::call<s32>(0x026EC0E0, arg0 + 4);
        temp_r3 = gabi::load<u32>(gabi::load<u32>(arg0) + 0x22C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x24), temp_r3, gabi::load<s32>(arg0 + 0x40));
        gabi::store<u8>(arg0 + 0x44, 0u);
        gabi::store<s32>(arg0 + 0x40, 0);
    }
}

VERIFY(0x025C7DCC, func_025C7DCC);
