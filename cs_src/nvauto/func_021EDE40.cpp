#include "paintsplash.h"

static void func_021EDE40(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021EDE40, void, arg0, arg1, arg2);
    gabi::NativeFrame<0xCC0u> frame;
    s32 var_r31;
    u32 var_r29;
    s32 callRet0;
    s32 callRet1;

    if (arg0 != 0) {
        gabi::call<void>(0xC0004898, arg1, 0, 0xAF000);
        gabi::call<void>(0x0243CBE4, (s32)(frame + 0x48), arg0, arg1);
        gabi::call<void>(0x0243CC60, (s32)(frame + 0x48), 0x1002236C);
        gabi::call<void>(0x02747AE0, (s32)(frame + 0x8), 0x10022374);
        callRet0 = gabi::call<s32>(0x0243D35C, (s32)(frame + 0x48), 0x10022350, (s32)(frame + 0x8), 0x40);
        if (callRet0 != 0) {
            goto block_4;
        }
    } else {
        gabi::call<void>(0x021EDC28, arg2, arg2 + 0x28, arg2 + 0x1108, arg2 + 0x1AE0, arg2 + 0x6940);
        gabi::store<s32>(arg2 + 0x10, gabi::load<s32>(arg2 + 0x10) | 0x40000000);
        gabi::call<void>(0x0243CBE4, (s32)(frame + 0x48), arg0, arg1);
        gabi::call<void>(0x0243CC60, (s32)(frame + 0x48), 0x1002236C);
        gabi::call<void>(0x02747AE0, (s32)(frame + 0x8), 0x10022374);
        callRet1 = gabi::call<s32>(0x0243D35C, (s32)(frame + 0x48), 0x10022350, (s32)(frame + 0x8), 0x40);
        if (callRet1 != 0) {
block_4:
            gabi::call<void>(0x02748F40, (s32)(frame + 0x8), 0x10022374);
        }
    }
    gabi::call<void>(0x0243D904, (s32)(frame + 0x48), 0x10022358, arg2 + 8);
    gabi::call<void>(0x0243D5D4, (s32)(frame + 0x48), 0x10022360, arg2 + 0xA);
    gabi::call<void>(0x0243D5D4, (s32)(frame + 0x48), 0x10022384, arg2 + 0xB);
    gabi::call<void>(0x0243DC3C, (s32)(frame + 0x48), 0x10022390, arg2 + 0xC);
    gabi::call<s32>(0x0243D35C, (s32)(frame + 0x48), 0x1002239C, arg2 + 0x12, 0x10);
    gabi::call<void>(0x0243CF88, (s32)(frame + 0x48), 0);
    if (arg0 != 0 || gabi::call<s32>(0x021EDD00, arg2) != 0) {
        gabi::call<void>(0x022240F0, arg2 + 0x28, (s32)(frame + 0x48));
        gabi::call<void>(0x0221278C, arg2 + 0x1108, (s32)(frame + 0x48));
        gabi::call<void>(0x021EFE0C, (s32)(frame + 0x48), arg2 + 0x28, arg2 + 0x1108);
        gabi::call<void>(0x023CAEC0, arg2 + 0x1AE0, (s32)(frame + 0x48), arg2 + 0x1108);
        gabi::call<void>(0x0243CC60, (s32)(frame + 0x48), 0x100223A8);
        var_r31 = arg2 + 0x6940; var_r29 = 0x11u;
        do {
            gabi::call<void>(0x0243CECC, (s32)(frame + 0x48), 0x1002237C);
            gabi::call<s32>(0x0243D35C, (s32)(frame + 0x48), 0x1002237F, var_r31, 0x20);
            gabi::call<void>(0x0243D914, (s32)(frame + 0x48), 0x10022368, var_r31 + 0x24, 0x60);
            gabi::call<void>(0x0243CF88, (s32)(frame + 0x48), 0);
            var_r29 -= 1;
            var_r31 += 0x1A4;
        } while (var_r29 != 0);
        gabi::call<void>(0x0243CF88, (s32)(frame + 0x48), 0);
        if (arg0 != 0 && gabi::call<s32>(0x021EDD7C, arg1, 0xAF000) == 0) {
            gabi::store<s8>(arg1, (s8)0);
        }
    }
}

VERIFY(0x021EDE40, func_021EDE40);
