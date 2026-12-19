#include "paintsplash.h"
#include "Class_0220C670.h"
#include "g_globals.h"

static void func_0220C670(Class_0220C670* arg0)
{
    PAINTSPLASH_FUNC(0x0220C670, void, arg0);
    gabi::call<s32>(0x0243C5D0, gabi::load<s32>(g_100B5F60.get()), 0x10023874, 0x10023870, -1);
    gabi::call<s32>(0x0243C778, gabi::load<s32>(g_100B5F60.get()), (s32)arg0->field_0x124C.get(), 0x2CC, -1);
    gabi::call<s32>(0x0243C834, gabi::load<s32>(g_100B5F60.get()), -1);
}

VERIFY(0x0220C670, func_0220C670);
