#include "paintsplash.h"

static void func_026016B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026016B4, void, arg0);
    gabi::store<f32>(arg0 + 0x208, gabi::load<f32>(0x1008CF44u));
    gabi::store<s32>(arg0 + 0x1DC, 0);
    gabi::store<s32>(arg0 + 0x1E0, gabi::load<s32>(arg0 + 0x1E0) | 1);
    gabi::store<s32>(arg0 + 0x204, 0);
    gabi::store<s32>(arg0 + 0x1D8, 0);
    gabi::call<s32>(0x02631F64, arg0 + 8, 0x1008CFF4, 0, 0, 0);
    gabi::call<s32>(0x02631F64, arg0 + 0x100, 0x1008CFF4, 0, 0, 0);
    gabi::store<s8>(arg0 + 0x201, (s8)0);
}

VERIFY(0x026016B4, func_026016B4);
