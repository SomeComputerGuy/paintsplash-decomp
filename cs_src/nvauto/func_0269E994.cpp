#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0269E994 {
    u8 sp8[0xC];
};

static void func_0269E994(s32 arg0, s32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x0269E994, void, arg0, arg1, arg2);
    gabi::Local<Frame_0269E994> frame;
    s32 iVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    f64 dVar5;
    f64 dVar6;
    f64 dVar7;

    dVar5 = (f64)arg2; uVar3 = (u32)gabi::load<u8>((u32)(arg0 + 0xc));
    if (uVar3 != 0) {
        dVar7 = (f64)g_1009EE0C.get(); iVar4 = 0;
        do {
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x18)); iVar2 = 0;
            if (iVar1 != 0) {
                iVar2 = arg0 + 0x18 + iVar1;
            }
            iVar1 = gabi::load<s32>((u32)(iVar2 + iVar4 + 4));
            gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0 * 4, (f32)dVar7);
            dVar6 = gabi::call<f64>(0x0269E848, iVar2 + iVar4, (s32)gabi::ea(frame.get()->sp8), (f32)dVar5);
            iVar4 = iVar4 + 0x24; uVar3 = uVar3 - 1;
            gabi::store<f32>((u32)(arg1 + iVar1), (f32)dVar6);
        } while (uVar3 != 0);
    }
    return;
}

VERIFY(0x0269E994, func_0269E994);
