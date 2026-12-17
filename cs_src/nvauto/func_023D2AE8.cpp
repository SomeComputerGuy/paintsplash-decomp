#include "paintsplash.h"

static void func_023D2AE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023D2AE8, void, arg0);
    s32 temp_r3;

    if (gabi::load<s32>(arg0 + 4) != 0) {
        temp_r3 = gabi::call<s32>(0x023CB4FC, arg0);
        gabi::call<s32>(0x023EB788, temp_r3);
        gabi::call<s32>(0x023CBAF8, arg0);
        gabi::call<s32>(0x023CD914, arg0);
        if ((s32)gabi::load<u8>(0x100B59C7u) != 0) {
            gabi::call<s32>(0x023CF198, arg0);
        }
        gabi::call<s32>(0x023CFA9C, gabi::call<s32>(0x023CF908, arg0));
        gabi::call<s32>(0x023D15D8, gabi::call<s32>(0x023D02F8, arg0));
        gabi::call<s32>(0x023D2A24, arg0);
        gabi::call<s32>(0x023EBA90, temp_r3, gabi::load<s32>(arg0) + 8);
        gabi::call<s32>(0x023EB8B8, temp_r3);
    }
}

VERIFY(0x023D2AE8, func_023D2AE8);
