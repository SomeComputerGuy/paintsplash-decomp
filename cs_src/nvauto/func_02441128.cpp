#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_02441128()
{
    PAINTSPLASH_FUNC(0x02441128, void);
    s32 temp_r10;
    s32 temp_r10_2;

    temp_r10 = (s32)g_100B5B1C.get();
    gabi::store<f32>(0x10131060u, g_100480A8.get());
    temp_r10_2 = temp_r10 + 1;
    gabi::store<s32>(0x1013108C + temp_r10 * 4, 0x10047FCC);
    g_100B5B1C = (s32)(temp_r10_2);
    gabi::store<s32>(0x1013108C + temp_r10_2 * 4, 0);
}

VERIFY(0x02441128, func_02441128);
