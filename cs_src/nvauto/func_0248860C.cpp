#include "paintsplash.h"
#include "g_globals.h"

static void func_0248860C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0248860C, void, arg0, arg1, arg2, arg3);
    u32 pcVar1;
    s32 iVar2;
    u32 puVar3;
    u32 uVar4;
    u8 bVar5;
    u32 pcVar6;
    f64 dVar7;

    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if ((gabi::load<u32>((u32)(iVar2 + 0x68)) & 0x80000000u) != 0) {
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
        gabi::store<u32>(puVar3, 0u);
    }
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    uVar4 = gabi::call<u32>(0x02115040, gabi::load<s32>((u32)(iVar2 + 0x34)));
    if (uVar4 < 3) {
        if (uVar4 == 0) {
            gabi::call<void>(0x02234EB8, (s32)g_100B5F64.get(), 0, 0x10051df4, -1);
            dVar7 = (f64)g_10051DD4.get();
            gabi::call<void>(0x025A2BD0, g_10051DD4.get());
            gabi::call<void>(0x025A2EFC, (f32)dVar7);
            gabi::call<void>(0x025A4040, (f32)dVar7);
            if (arg1 < 0) {
                gabi::store<u32>((u32)((s32)g_100B5F40.get() + 0x1c), gabi::load<u32>((u32)((s32)g_100B5F54.get() + 0x41c)));
                iVar2 = gabi::call<s32>(0x0211E564, arg0);
                gabi::call<void>(0x0212E780, (s32)g_100B5F40.get(), iVar2, 0, 0, 0, 0, 1);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
                gabi::store<u32>(puVar3, 1u);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            } else {
                gabi::store<s32>((u32)((s32)g_100B5F40.get() + 0x1c), arg1);
                iVar2 = gabi::call<s32>(0x0211E564, arg0);
                gabi::call<void>(0x0212E780, (s32)g_100B5F40.get(), iVar2, 0, 0, 0, 0, 1);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
                gabi::store<u32>(puVar3, 1u);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            }
            goto LAB_02488b04;
        }
        if (uVar4 == 1) {
            bVar5 = gabi::call<u8>(0x02234F60, (s32)g_100B5F64.get(), 0);
            if (bVar5 == 0) {
                gabi::call<void>(0x022B2D94, (s32)g_100B5EEC.get());
                pcVar1 = 0x10051de3u;
                do {
                    pcVar6 = pcVar1;
                    pcVar1 = pcVar6 + 1;
                } while (gabi::load<s8>(pcVar1) != '\0');
                uVar4 = gabi::call<u32>(0x02012994, arg2, 0, gabi::load<s32>((u32)(arg2 + 0x18)), 0x10051de4, (s32)(pcVar6 + -0x10051de3));
                uVar4 = (u32)((uVar4 ? __builtin_clz(uVar4) : 32));
                if (((uVar4 >> 5 ^ 1) & 0xff) != 0) {
                    gabi::call<void>(0x02211D6C, (s32)g_100B5F54.get());
                    iVar2 = gabi::call<s32>(0x0211E564, arg2);
                    gabi::call<void>(0x02211D24, (s32)g_100B5F54.get(), iVar2);
                }
                if (arg3 != 0) {
                    gabi::store<u8>((u32)((s32)g_100B5F40.get() + 0x3d), 1u);
                }
                gabi::call<void>(0x0212E7FC, (s32)g_100B5F40.get());
                gabi::call<void>(0x022B2E0C, (s32)g_100B5EEC.get());
                gabi::call<void>(0x025DDE0C, 1, 0x40);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
                gabi::store<u32>(puVar3, 2u);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
                goto LAB_02488b04;
            }
        } else if (gabi::load<s8>((u32)((s32)g_100B5F40.get() + 0x13)) != '\0') {
            gabi::call<void>(0x02234EB8, (s32)g_100B5F64.get(), 0, 0x10051e04, -1);
            iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
            gabi::store<u32>(puVar3, 3u);
            iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            goto LAB_02488b04;
        }
    } else if (uVar4 < 4) {
        bVar5 = gabi::call<u8>(0x02234F60, (s32)g_100B5F64.get(), 0);
        if (bVar5 == 0 && gabi::load<s8>((u32)((s32)g_100B5F40.get() + 0x14)) != '\0') {
            if (gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x28)) == 2) {
                gabi::call<void>(0x02234EB8, (s32)g_100B5F64.get(), 0, 0x10051e14, -1);
                iVar2 = gabi::call<s32>(0x022352D4, (s32)g_100B5F64.get(), 0, 0);
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x34)) + 0x34)), (f64)g_10051DD8.get(), (f64)g_10051DDC.get());
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
                gabi::store<u32>(puVar3, 4u);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            } else {
                gabi::call<void>(0x02234EB8, (s32)g_100B5F64.get(), 0, 0x10051de8, -1);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
                gabi::store<u32>(puVar3, 4u);
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            }
            goto LAB_02488b04;
        }
    } else {
        if (uVar4 != 4) {
            if (uVar4 == 5) {
                iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
                return;
            }
            iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            goto LAB_02488b04;
        }
        bVar5 = gabi::call<u8>(0x02234F60, (s32)g_100B5F64.get(), 0);
        if (bVar5 == 0) {
            gabi::call<void>(0x022B2E14, (s32)g_100B5EEC.get());
            gabi::call<void>(0x0212D9D4, (s32)g_100B5F40.get());
            gabi::call<void>(0x022B2E1C, (s32)g_100B5EEC.get());
            pcVar1 = 0x10051de3u;
            do {
                pcVar6 = pcVar1;
                pcVar1 = pcVar6 + 1;
            } while (gabi::load<s8>(pcVar1) != '\0');
            uVar4 = gabi::call<u32>(0x02012994, arg2, 0, gabi::load<s32>((u32)(arg2 + 0x18)), 0x10051de4, (s32)(pcVar6 + -0x10051de3));
            uVar4 = (u32)((uVar4 ? __builtin_clz(uVar4) : 32));
            if (((uVar4 >> 5 ^ 1) & 0xff) != 0) {
                gabi::call<void>(0x02211FB0, (s32)g_100B5F54.get());
                gabi::call<void>(0x0260AE90, (s32)g_100B5F78.get() + 8);
            }
            gabi::call<void>(0x025DDE0C, 0, 0x40);
            gabi::call<void>(0x02234EB8, (s32)g_100B5F64.get(), 0, 0x10051e28, -1);
            dVar7 = (f64)g_10051DE0.get();
            gabi::call<void>(0x025A2BF0, g_10051DE0.get());
            gabi::call<void>(0x025A2F0C, (f32)dVar7);
            gabi::call<void>(0x025A404C, (f32)dVar7);
            iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            puVar3 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar2 + 0x34)));
            gabi::store<u32>(puVar3, 5u);
            iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
            goto LAB_02488b04;
        }
    }
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar2 + 0x14), 0u);
LAB_02488b04:
    return;
}

VERIFY(0x0248860C, func_0248860C);
