#include "paintsplash.h"
#include "g_globals.h"

static void func_026ED580(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026ED580, void, arg0);
    u32 temp_r12;

    gabi::call<void>(0xC0004518, gabi::load<s32>(g_1018784C.get()), arg0, 4, (s32)gabi::cpu->r[6]);
    temp_r12 = g_1018784C.get();
    gabi::store<s32>(temp_r12 + 4, gabi::load<s32>(temp_r12 + 4) + 1);
    g_10187850 = (s32)((s32)g_10187850.get() + (arg0 + 3 & 0xFFFFFFFCu));
}

VERIFY(0x026ED580, func_026ED580);
