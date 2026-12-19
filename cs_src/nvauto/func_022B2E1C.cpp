#include "paintsplash.h"
#include "Class_022B57BC.h"
#include "g_globals.h"

static void func_022B2E1C(Class_022B57BC* arg0)
{
    PAINTSPLASH_FUNC(0x022B2E1C, void, arg0);
    gabi::call<s32>(0x022BFCCC, (s32)arg0->field_0x188.get());
    gabi::store<s8>(g_100B5F40.get() + 0x45, (s8)0);
    if (gabi::call<s32>(0x023E187C, (s32)g_100B5EE8.get()) != 0) {
        gabi::call<s32>(0x02398DE0, gabi::load<s32>(0x48B450 + (s32)g_100B5EE8.get()), gabi::load<s32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8), 0);
        gabi::call<s32>(0x023E1870, (s32)g_100B5EE8.get(), 0);
    }
}

VERIFY(0x022B2E1C, func_022B2E1C);
