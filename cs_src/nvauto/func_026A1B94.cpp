#include "paintsplash.h"

static s32 func_026A1B94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A1B94, s32, arg0, arg1);
    s32 temp_r30;

    gabi::store<s32>(arg0 + 0x50, (s32)(gabi::load<s32>(arg0 + 0x50) & 0xFFFFFFDFu));
    temp_r30 = gabi::call<s32>(0x026A16F8, arg0, arg1);
    gabi::call<s32>(0x026A19F8, arg0, arg1);
    return temp_r30;
}

VERIFY(0x026A1B94, func_026A1B94);
