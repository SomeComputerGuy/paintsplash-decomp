#include "paintsplash.h"

static void func_022E47E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E47E0, void, arg0, arg1);
    if (gabi::call<s32>(0x022545B4, arg1 + 0xB70) == 0) {
        if ((s32)gabi::load<u8>(arg1 + 0xC1E) != 0 || (s32)gabi::load<u8>(arg1 + 0xC14) != 0) {
            gabi::store<s32>(arg1 + 0x520, (s32)(gabi::load<s32>(arg1 + 0x520) & 0xFFFEFFFFu & 0xFFFFFFBFu));
            gabi::call<s32>(0x02254934, arg0);
            gabi::call<s32>(0x022EB01C, arg1, 4, 0);
            return;
        }
        gabi::store<s8>(gabi::call<s32>(0x0225A598, arg1) + 0xE4, (s8)0);
        gabi::call<s32>(0x022EB01C, arg1, 0x13, 0);
    }
}

VERIFY(0x022E47E0, func_022E47E0);
