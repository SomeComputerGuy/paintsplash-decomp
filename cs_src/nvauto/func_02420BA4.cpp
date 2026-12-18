#include "paintsplash.h"

static void func_02420BA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02420BA4, void, arg0, arg1);
    s32 iVar1;

    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x14), 0x10046178u);
        if (gabi::load<s32>((u32)(arg0 + 0x114)) != 0) {
            gabi::call<void>(0x0274616C, gabi::load<s32>((u32)(arg0 + 0x114)), -1, 0x138, 0x24232b8, 1);
            gabi::store<u32>((u32)(arg0 + 0x114), 0u);
        }
        gabi::call<void>(0x0262F958, arg0 + 0x18);
        if (gabi::load<s32>((u32)(arg0 + 0x110)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x110)) + 4)) + 0x24)));
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x110));
            if (iVar1 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x14)), iVar1, 3);
            }
            gabi::store<u32>((u32)(arg0 + 0x110), 0u);
        }
        gabi::call<void>(0x0262FB98, arg0 + 0x18, 2);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02420BA4, func_02420BA4);
