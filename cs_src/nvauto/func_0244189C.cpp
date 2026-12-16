#include "paintsplash.h"

static void func_0244189C()
{
    PAINTSPLASH_FUNC(0x0244189C, void);
    s32 temp_r10;
    s32 temp_r10_2;

    temp_r10 = gabi::load<s32>(0x100B5B1Cu);
    gabi::store<f32>(0x10131068u, gabi::load<f32>(0x100482CCu));
    temp_r10_2 = temp_r10 + 1;
    gabi::store<s32>(0x1013108C + temp_r10 * 4, 0x1004814C);
    gabi::store<s32>(0x100B5B1Cu, temp_r10_2);
    gabi::store<s32>(0x1013108C + temp_r10_2 * 4, 0);
}

VERIFY(0x0244189C, func_0244189C);
