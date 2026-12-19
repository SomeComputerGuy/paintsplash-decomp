#include "paintsplash.h"
#include "g_globals.h"

static void func_02601ACC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02601ACC, void, arg0);
    f32 temp_f31;

    temp_f31 = gabi::call<f32>(0x0243BE7C, (s32)g_100B5EDC.get()) - g_1008D004.get();
    gabi::call<s32>(0x026019F0, arg0, temp_f31, g_1008D008.get() - gabi::call<f32>(0x0243BE84, (s32)g_100B5EDC.get()));
}

VERIFY(0x02601ACC, func_02601ACC);
