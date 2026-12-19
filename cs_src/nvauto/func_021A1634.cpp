#include "paintsplash.h"
#include "g_globals.h"

static void func_021A1634(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A1634, void, arg0);
    u32 piVar1;
    s32 iVar2;
    s32 arg0_00;

    if (gabi::load<s8>((u32)(arg0 + 1)) == '\0') {
        return;
    }
    iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x98));
    if (gabi::load<s32>((u32)(iVar2 + 0x818)) == 0 && gabi::load<s32>((u32)(iVar2 + 0x81c)) == 0 || ((piVar1 = gabi::call<u32>(0x02414A40, iVar2 + 0x818)), piVar1 == 0x0u)) {
        gabi::call<void>(0x0214BF7C, 0, 3);
        iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x98));
        if (gabi::load<s32>((u32)(iVar2 + 0x818)) != 0 || gabi::load<s32>((u32)(iVar2 + 0x81c)) != 0) {
            goto LAB_021a16d4;
        }
LAB_021a16e4:
        gabi::call<void>(0x0214BF7C, 0, 4);
        iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x98));
        if (gabi::load<s32>((u32)(iVar2 + 0x818)) != 0 || gabi::load<s32>((u32)(iVar2 + 0x81c)) != 0) {
LAB_021a1730:
            piVar1 = gabi::call<u32>(0x02414A40, iVar2 + 0x818);
            if (piVar1 != 0x0u) {
                gabi::call<void>(0x0214BF7C, gabi::load<s32>(piVar1), 5);
                iVar2 = gabi::load<s32>((u32)(arg0 + 0x368));
                goto joined_r0x021a1754;
            }
        }
    } else {
        gabi::call<void>(0x0214BF7C, gabi::load<s32>(piVar1), 3);
        iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x98));
        if (gabi::load<s32>((u32)(iVar2 + 0x818)) == 0 && gabi::load<s32>((u32)(iVar2 + 0x81c)) == 0) {
            goto LAB_021a16e4;
        }
LAB_021a16d4:
        piVar1 = gabi::call<u32>(0x02414A40, iVar2 + 0x818);
        if (piVar1 == 0x0u) {
            goto LAB_021a16e4;
        }
        gabi::call<void>(0x0214BF7C, gabi::load<s32>(piVar1), 4);
        iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x98));
        if (gabi::load<s32>((u32)(iVar2 + 0x818)) != 0 || gabi::load<s32>((u32)(iVar2 + 0x81c)) != 0) {
            goto LAB_021a1730;
        }
    }
    gabi::call<void>(0x0214BF7C, 0, 5);
    iVar2 = gabi::load<s32>((u32)(arg0 + 0x368));
joined_r0x021a1754:
    if (iVar2 != 0) {
        gabi::call<void>(0x023763E0, iVar2);
    }
    gabi::store<u32>((u32)(arg0 + 0x368), 0u);
    if (gabi::load<s32>((u32)(arg0 + 0x36c)) != 0) {
        gabi::call<void>(0x02374598, gabi::load<s32>((u32)(arg0 + 0x36c)));
    }
    gabi::store<u32>((u32)(arg0 + 0x36c), 0u);
    if (gabi::load<s32>((u32)(arg0 + 0x370)) != 0) {
        gabi::call<void>(0x02377884, gabi::load<s32>((u32)(arg0 + 0x370)));
    }
    gabi::store<u32>((u32)(arg0 + 0x370), 0u);
    if (gabi::load<s32>((u32)(arg0 + 0x374)) != 0) {
        gabi::call<void>(0x02377884, gabi::load<s32>((u32)(arg0 + 0x374)));
    }
    gabi::store<u32>((u32)(arg0 + 0x374), 0u);
    gabi::call<void>(0x0262F958, arg0 + 0x270);
    if (gabi::load<s32>((u32)(arg0 + 0x26c)) != 0) {
        gabi::call<void>(0x0262E920, (s32)g_100B5F74.get(), gabi::load<s32>((u32)(arg0 + 0x26c)));
    }
    gabi::store<u32>((u32)(arg0 + 0x26c), 0u);
    arg0_00 = arg0 + 0x3e0; iVar2 = 10;
    do {
        gabi::call<void>(0x021A1424, arg0_00);
        iVar2 = iVar2 + -1; arg0_00 = arg0_00 + 0xb8;
    } while (iVar2 != 0);
    gabi::call<void>(0x021A14D4, arg0 + 0xff0);
    gabi::call<void>(0x021A153C, arg0 + 0xff8);
    gabi::call<void>(0x021A15A4, arg0);
    gabi::call<void>(0x0217B998, arg0, 1);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x44)), arg0);
    gabi::call<void>(0x0217AD38, arg0);
    return;
}

VERIFY(0x021A1634, func_021A1634);
