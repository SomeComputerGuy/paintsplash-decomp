#include "paintsplash.h"

static void func_026ED580(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026ED580, void, arg0);
    u32 temp_r12;

    gabi::call<void>(0xC0004518, gabi::load<s32>(gabi::load<u32>(0x1018784Cu)), arg0, 4, (s32)gabi::cpu->r[6]);
    temp_r12 = gabi::load<u32>(0x1018784Cu);
    gabi::store<s32>(temp_r12 + 4, gabi::load<s32>(temp_r12 + 4) + 1);
    gabi::store<s32>(0x10187850u, gabi::load<s32>(0x10187850u) + (arg0 + 3 & 0xFFFFFFFCu));
}

VERIFY(0x026ED580, func_026ED580);
