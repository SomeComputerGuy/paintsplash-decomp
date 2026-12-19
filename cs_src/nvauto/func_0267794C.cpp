#include "paintsplash.h"
#include "Class_0267794C.h"
#include "g_globals.h"

static void func_0267794C(Class_0267794C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267794C, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r31;

    temp_f31 = g_10095AE4.get(); temp_r31 = (s32)g_10092A74.get();
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x0.get(), (s32)g_100B6258.get(), 0x10095BC0, 0x10095BD0, temp_r31, 1, 0, arg1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x0.get(), (s32)g_100B6258.get(), 0x10095BB4, 0x10095BD0, temp_r31, 1, 0, arg1, temp_f31);
}

VERIFY(0x0267794C, func_0267794C);
