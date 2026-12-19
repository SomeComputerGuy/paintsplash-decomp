#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0244189C()
{
    PAINTSPLASH_FUNC(0x0244189C, void);
    s32 temp_r10;
    s32 temp_r10_2;

    temp_r10 = (s32)g_100B5B1C.get();
    gabi::store<f32>(0x10131068u, g_100482CC.get());
    temp_r10_2 = temp_r10 + 1;
    gabi::store<s32>(0x1013108C + temp_r10 * 4, 0x1004814C);
    g_100B5B1C = (s32)(temp_r10_2);
    gabi::store<s32>(0x1013108C + temp_r10_2 * 4, 0);
}

VERIFY(0x0244189C, func_0244189C);
