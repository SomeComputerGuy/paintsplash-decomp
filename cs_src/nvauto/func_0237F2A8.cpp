#include "paintsplash.h"
#include "g_globals.h"

static void func_0237F2A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237F2A8, void, arg0, arg1);
    s8 cVar1;
    s32 arg1_00;

    arg1_00 = gabi::load<s32>((u32)(arg0 + 8));
    if (arg1_00 != 0) {
        if (arg1 == 0 && gabi::load<s8>((u32)(arg0 + 0x1c)) != '\0' && gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x18)) != 0 && (gabi::load<s32>((u32)((s32)g_100B5EC8.get() + 0xe8)) != 0 && gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EC8.get() + 0xe8)) + 8)) != 0)) {
            cVar1 = gabi::call<s8>(0x023766C4, gabi::load<s32>((u32)((s32)g_100B5EC8.get() + 0xe8)), arg1_00, arg0 + 0xc, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x18)), arg0 + 0x10);
            if (cVar1 != '\0') {
                gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 8)) + 0x14), 1u);
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 8)) + 0x1c)) + 0x14)));
                return;
            }
        } else {
            gabi::call<void>(0x02359D84, arg1_00 + 0x24);
            gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 8)) + 0x14), 1u);
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 8)) + 0x1c)) + 0x14)));
        }
    }
    return;
}

VERIFY(0x0237F2A8, func_0237F2A8);
