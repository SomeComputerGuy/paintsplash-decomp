#include "paintsplash.h"
#include "Class_0214FEBC.h"
#include "g_globals.h"

static void func_0214FEBC(Class_0214FEBC* arg0)
{
    PAINTSPLASH_FUNC(0x0214FEBC, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_retR4;

    if ((s32)arg0->field_0x1.get() == 0) {
        gabi::call<void>(0x0214569C, gabi::ea(arg0));
        gabi::store<s32>(gabi::ea(arg0) + 0x120, (s32)(((s32)arg0->field_0x120.get() | 0x10000) & 0xFFF3FFFFu));
        temp_ret = gabi::call<s32>(0x025C5DDC, (s32)g_100B5F2C.get(), 0); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(gabi::ea(arg0) + 0x208, temp_r3); gabi::store<s8>(gabi::ea(arg0) + 0x300, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x301, (s8)0); gabi::store<u32>(gabi::ea(arg0) + 0x20C, temp_r4);
    }
}

VERIFY(0x0214FEBC, func_0214FEBC);
