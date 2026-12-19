#include "paintsplash.h"
#include "Class_020A4564.h"
#include "g_globals.h"

static s32 func_020A4564(Class_020A4564* arg0)
{
    PAINTSPLASH_FUNC(0x020A4564, s32, arg0);
    s32 temp_r3;

    if ((s32)arg0->field_0xC.get() == 0) {
        return -1;
    }
    gabi::call<void>(0xC0004650, (s32)g_100B5F3C.get() + 0x23C, (s32)gabi::cpu->r[4]);
    temp_r3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (temp_r3 != 0 && gabi::load<s32>(temp_r3 + 0x14) == 0) {
        gabi::store<s32>(temp_r3 + 0x14, 2);
        gabi::call<void>(0x02053228, gabi::load<s32>(arg0->field_0x148.get() + 4), gabi::ea(arg0), 1);
    }
    if ((s32)arg0->field_0x10.get() == 1) {
        arg0->field_0x10 = 2;
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x168, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x16, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x14, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x15, (s8)1);
    gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x23C);
    return 0;
}

VERIFY(0x020A4564, func_020A4564);
