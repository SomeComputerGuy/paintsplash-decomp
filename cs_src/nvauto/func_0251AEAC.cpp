#include "paintsplash.h"
#include "g_globals.h"

static void func_0251AEAC(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251AEAC, void, arg0, arg1, farg0);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0x0251611C, arg0, arg1, 1);
    if (temp_r3 != 0) {
        temp_r12 = gabi::load<u32>(temp_r3 + 0x68);
        if (gabi::load<f32>(temp_r12 + 0x20) != farg0) {
            gabi::store<f32>(temp_r12 + 0x20, farg0);
            gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
        }
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0251AEAC, func_0251AEAC);
