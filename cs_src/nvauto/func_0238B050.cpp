#include "paintsplash.h"

static void func_0238B050(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238B050, void, arg0, arg1);
    s32 iVar1;

    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x24), 0x1003d358u);
        gabi::call<void>(0x0238AFA8, gabi::load<s32>((u32)(arg0 + 0x38)), 3);
        gabi::call<void>(0x0238B000, gabi::load<s32>((u32)(arg0 + 0x30)), 3);
        gabi::call<void>(0x0238B000, gabi::load<s32>((u32)(arg0 + 0x34)), 3);
        gabi::call<void>(0x0238B000, gabi::load<s32>((u32)(arg0 + 0x2c)), 3);
        iVar1 = gabi::load<s32>((u32)(arg0 + 0x40));
        if (iVar1 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x1c)) + 0xc)), iVar1, 3);
        }
        iVar1 = gabi::load<s32>((u32)(arg0 + 0x3c));
        if (iVar1 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x1c)) + 0xc)), iVar1, 3);
        }
        if (gabi::load<s32>((u32)(arg0 + 0x70)) != 0) {
            gabi::call<void>(0x02383224, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x70)));
            gabi::store<u32>((u32)(arg0 + 0x70), 0u);
        }
        if (gabi::load<s32>((u32)(arg0 + 0x48)) != 0) {
            gabi::call<void>(0x02383A64, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x48)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x4c)) != 0) {
            gabi::call<void>(0x02383A64, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x4c)));
        }
        gabi::call<void>(0x02383A64, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x44)));
        if (arg0 != -0xc) {
            gabi::call<void>(0x024140A0, gabi::load<s32>((u32)(arg0 + 0xc)));
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0238B050, func_0238B050);
