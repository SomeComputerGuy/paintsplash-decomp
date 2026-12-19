#include "paintsplash.h"
#include "Class_022B5A28.h"
#include "g_globals.h"

static void func_022B5A28(Class_022B5A28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B5A28, void, arg0, arg1);
    u32 temp_r10;

    temp_r10 = (u32)((s32)g_100B5F30.get() + 0x78);
    if (arg1 != 0) {
        gabi::store<f32>(temp_r10 + 0xC, g_100B4E90.get());
        arg0->field_0x63 = (s8)((s8)arg1);
        return;
    }
    gabi::store<f32>(temp_r10 + 0xC, g_1002E9B0.get());
    arg0->field_0x63 = (s8)((s8)arg1);
}

VERIFY(0x022B5A28, func_022B5A28);
