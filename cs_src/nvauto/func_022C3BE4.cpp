#include "paintsplash.h"

static void func_022C3BE4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022C3BE4, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02260694, arg0, gabi::call<s32>(0x022C1220, gabi::load<s32>(0x100B4EF4u), 6), arg1);
    if (arg2 != 0) {
        gabi::store<s32>(arg0 + 0x520, (s32)(gabi::load<s32>(arg0 + 0x520) & 0xFFFEFFFFu));
    }
}

VERIFY(0x022C3BE4, func_022C3BE4);
