#include "paintsplash.h"
#include "g_globals.h"

static void func_02573BCC(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02573BCC, void, farg0, farg1, farg2);
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r12 = g_100B5F20.get();
    gabi::store<f32>(temp_r12 + 0x8948, farg0);
    temp_r12_2 = temp_r12 + 0x8948;
    gabi::store<f32>(temp_r12_2 + 4, farg1);
    gabi::store<f32>(temp_r12_2 + 8, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02573BCC, func_02573BCC);
