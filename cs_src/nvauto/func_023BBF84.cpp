#include "paintsplash.h"
#include "g_globals.h"

static void func_023BBF84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BBF84, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x24), 0x1004005cu);
        gabi::call<void>(0x023BBF2C, gabi::load<s32>((u32)(arg0 + 0x28)), 3);
        gabi::call<void>(0x02385EF4, (s32)g_100B5EC8.get(), gabi::load<s32>((u32)(arg0 + 0x2c)));
        gabi::store<u8>((u32)(arg0 + 0x74), 0u);
        if (arg0 != -0xc) {
            gabi::call<void>(0x024140A0, gabi::load<s32>((u32)(arg0 + 0xc)));
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x023BBF84, func_023BBF84);
