#include "paintsplash.h"
#include "g_globals.h"

static u32 func_02152A80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152A80, u32, arg0);
    s32 iVar1;
    s32 iVar2;
    u32 uVar3;
    u32 pcVar4;
    f64 dVar5;

    if (gabi::load<s8>((u32)(arg0 + 1)) != '\0') {
        if (gabi::load<s8>((u32)(arg0 + 2)) != '\0') {
            return 1u;
        }
        iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x458);
        iVar1 = gabi::call<s32>(0x02134AD0, iVar1);
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x34)));
        if (iVar1 != 0) {
            iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x458);
            iVar1 = gabi::call<s32>(0x02134AD0, iVar1);
            gabi::call<void>(0x021612D0, iVar1, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x26c)) + 0x28)), 0, 0, 0);
            iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x458);
            iVar1 = gabi::call<s32>(0x02134AD0, iVar1);
            iVar2 = gabi::call<s32>(0x02414A40, arg0 + 0x458);
            iVar2 = gabi::call<s32>(0x02134AD0, iVar2);
            dVar5 = gabi::call<f64>(0x0216302C, iVar2, 0);
            uVar3 = gabi::call<u32>(0x02413CF0, gabi::ftoi(gabi::fsub_ppc(dVar5, (f64)g_1001AEF8.get())));
            gabi::call<void>(0x0216309C, iVar1, 0, (f32)(f64)(s32)(uVar3 ^ 0x80000000u ^ 0x80000000u));
            gabi::store<u32>((u32)(arg0 + 0x46c), 0u);
            iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x458);
            iVar1 = gabi::call<s32>(0x02134AD0, iVar1);
            iVar2 = gabi::call<s32>(0x02166038, (s32)g_100B5F50.get());
            gabi::call<void>(0x021637B4, iVar1, iVar2);
            pcVar4 = gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x274)) + 0x10));
            if (pcVar4 != 0x0u && gabi::load<s8>(pcVar4) != '\0') {
                iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x458);
                iVar1 = gabi::call<s32>(0x02134AD0, iVar1);
                gabi::call<void>(0x02163B70, iVar1, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x274)) + 0x10)));
            }
            gabi::store<u8>((u32)(arg0 + 2), 1u);
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x02152A80, func_02152A80);
