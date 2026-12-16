#include "paintsplash.h"

static void func_022E49EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E49EC, void, arg0, arg1);
    if (gabi::call<s32>(0x022545B4, arg1 + 0xB70) == 0) {
        gabi::store<s32>(arg1 + 0x520, (s32)(gabi::load<s32>(arg1 + 0x520) & 0xFFFEFFFFu));
        gabi::call<s32>(0x02254934, arg0);
        gabi::call<s32>(0x022EB01C, arg1, 4, 0);
    }
}

VERIFY(0x022E49EC, func_022E49EC);
