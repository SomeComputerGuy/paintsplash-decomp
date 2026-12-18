#include "paintsplash.h"

static void func_02669EF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x02669EF0, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    s32 iVar1;
    u8 bVar2;
    s32 iVar3;
    s32 arg1_00;

    iVar3 = 0x28; arg1_00 = 0;
    do {
        while (1) {
            iVar1 = gabi::call<s32>(0x02662560, arg1, arg1_00);
            bVar2 = gabi::call<u8>(0x02642B8C, arg1_00);
            if (!bVar2) {
                break;
            }
            if (arg3 == arg1_00) {
                if (arg4 == arg1_00) {
                    goto LAB_0266a03c;
                }
            } else if (arg4 != arg1_00) {
                if (arg2 != arg1_00) {
                    if (gabi::load<s32>((u32)(iVar1 + 0x14)) == gabi::load<s32>((u32)(iVar1 + 0x18))) {
                        goto LAB_0266a018;
                    }
                    if (0 < gabi::load<s32>((u32)(iVar1 + 0x14))) {
                        goto LAB_0266a03c;
                    }
                    if (gabi::load<s8>((u32)(iVar1 + 0x10)) != '\0') {
                        goto LAB_02669f54;
                    }
                }
                goto LAB_0266a058;
            }
LAB_02669f54:
            gabi::store<u32>((u32)arg0, 1u);
joined_r0x02669f68:
            arg0 = arg0 + 4; iVar3 = iVar3 + -1; arg1_00 = arg1_00 + 1;
            if (iVar3 == 0) {
                return;
            }
        }
        if (arg6 != iVar1) {
            if (arg5 == iVar1) {
                if (gabi::load<s32>((u32)(iVar1 + 0x14)) != gabi::load<s32>((u32)(iVar1 + 0x18))) {
                    if (0 < gabi::load<s32>((u32)(iVar1 + 0x14))) {
                        goto LAB_0266a03c;
                    }
                    iVar1 = gabi::call<s32>(0x02662738, arg1, iVar1, arg6);
                    if (iVar1 != 0) {
                        goto LAB_02669f54;
                    }
LAB_0266a058:
                    gabi::store<u32>((u32)arg0, 0u);
                    goto joined_r0x0266a050;
                }
            } else {
                if (gabi::load<s8>((u32)(iVar1 + 0x10)) == '\0') {
                    goto LAB_0266a058;
                }
                if (gabi::load<s32>((u32)(iVar1 + 0x14)) != gabi::load<s32>((u32)(iVar1 + 0x18))) {
                    if (0 < gabi::load<s32>((u32)(iVar1 + 0x14))) {
                        goto LAB_0266a03c;
                    }
                    goto LAB_02669f54;
                }
            }
LAB_0266a018:
            gabi::store<u32>((u32)arg0, 3u);
            goto joined_r0x02669f68;
        }
        if (gabi::load<s32>((u32)(iVar1 + 0x14)) < 2) {
            goto LAB_02669f54;
        }
LAB_0266a03c:
        gabi::store<u32>((u32)arg0, 2u);
joined_r0x0266a050:
        arg0 = arg0 + 4; iVar3 = iVar3 + -1; arg1_00 = arg1_00 + 1;
        if (iVar3 == 0) {
            return;
        }
    } while (1);
}

VERIFY(0x02669EF0, func_02669EF0);
