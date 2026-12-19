#include "paintsplash.h"
#include "Class_02426760.h"
#include "g_globals.h"

static void func_02426818(Class_02426760* arg0)
{
    PAINTSPLASH_FUNC(0x02426818, void, arg0);
    f32 temp_f31;

    if ((s32)arg0->field_0x269.get() != 0) {
        gabi::call<void>(0x02630994, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 0x100465AC, 1);
        temp_f31 = g_100464D4.get();
        gabi::call<void>(0x0263243C, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 1, temp_f31);
        gabi::call<void>(0x02632344, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 1, temp_f31);
        gabi::call<void>(0x02630994, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 0x100465B4, 2);
        gabi::call<void>(0x0263243C, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 2, temp_f31);
        gabi::call<void>(0x02632344, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 2, temp_f31);
        gabi::call<void>(0x02630994, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 0x100465BC, 3);
        gabi::call<void>(0x0263243C, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 3, temp_f31);
        gabi::call<void>(0x02632344, gabi::ea(arg0) + 0x160, (s32)g_100B5A28.get(), 3, temp_f31);
    }
}

VERIFY(0x02426818, func_02426818);
