#include "paintsplash.h"

static void func_0235417C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235417C, void, arg0);
    u32 temp_r3;

    if (gabi::load<s32>(arg0 + 0x18) != 0) {
        temp_r3 = gabi::load<u32>(gabi::load<u32>(arg0) + 8);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0x84), temp_r3);
        gabi::call<s32>(0x023540E0, arg0 + 8);
        gabi::store<s8>(arg0 + 4, (s8)1);
    }
}

VERIFY(0x0235417C, func_0235417C);
