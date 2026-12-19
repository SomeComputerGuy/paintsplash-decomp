#include "paintsplash.h"
#include "Class_0259160C.h"
#include "g_globals.h"

static void func_0259160C(Class_0259160C* arg0)
{
    PAINTSPLASH_FUNC(0x0259160C, void, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x0.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x44) + 0x14), temp_r3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0259160C, func_0259160C);
