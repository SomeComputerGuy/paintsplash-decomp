#include "paintsplash.h"

static void func_026FD170(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026FD170, void, arg0);
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(arg0 + 0x18); temp_r3 = gabi::load<u32>(arg0 + 0x14);
    temp_r0 = gabi::divwu(gabi::load<u32>(arg0 + 0x2FC), gabi::load<u32>(temp_r9 + 0x1C));
    gabi::store<u32>(arg0 + 0x2DC, temp_r0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x94), temp_r3, gabi::load<s32>(arg0 + 0x2E8) + gabi::load<s32>(temp_r9 + 0x20) * gabi::load<s32>(arg0 + 0x28) * temp_r0, 0);
}

VERIFY(0x026FD170, func_026FD170);
