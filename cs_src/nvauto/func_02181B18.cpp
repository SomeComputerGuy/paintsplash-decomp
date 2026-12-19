#include "paintsplash.h"
#include "g_globals.h"

static void func_02181B18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02181B18, void, arg0);
    u32 uVar1;
    f32 fVar2;
    u32 uVar3;

    fVar2 = g_1001DA70.get(); uVar3 = gabi::load<u32>(0x1001D89Cu);
    if (gabi::load<s8>((u32)(arg0 + 0x518)) != '\0') {
        uVar1 = gabi::load<u32>((u32)(arg0 + 0x4b4));
        gabi::store<u32>((u32)(arg0 + 0x488), uVar1);
        fVar2 = gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x4b8)), fVar2);
        gabi::store<u32>((u32)(arg0 + 0x494), 0xbu);
        gabi::store<u32>((u32)(arg0 + 0x484), uVar3);
        gabi::store<u8>((u32)(arg0 + 0x380), 1u);
        gabi::store<u32>((u32)(arg0 + 0x480), uVar3);
        gabi::store<u32>((u32)(arg0 + 0x48c), uVar1);
        gabi::store<u32>((u32)(arg0 + 0x4b0), gabi::load<u32>((u32)(arg0 + 0x4bc)));
        gabi::store<u32>((u32)(arg0 + 0x490), uVar1);
        gabi::store<f32>((u32)(arg0 + 0x4a4), fVar2);
        gabi::store<f32>((u32)(arg0 + 0x4a0), fVar2);
        gabi::store<u32>((u32)(arg0 + 0x4ac), 0xbu);
        uVar1 = gabi::load<u32>(0x1001DBD0u);
        gabi::store<u32>((u32)(arg0 + 0x498), uVar3);
        gabi::store<u32>((u32)(arg0 + 0x49c), uVar3);
        gabi::store<f32>((u32)(arg0 + 0x4a8), fVar2);
        if (gabi::load<f32>((u32)(arg0 + 0x48c)) != gabi::load<f32>((u32)(arg0 + 0x4b4))) {
            gabi::store<u32>((u32)(arg0 + 0x494), 0xbu);
            gabi::store<u32>((u32)(arg0 + 0x488), gabi::load<u32>((u32)(arg0 + 0x490)));
            gabi::store<u32>((u32)(arg0 + 0x48c), gabi::load<u32>((u32)(arg0 + 0x4b4)));
            gabi::store<u32>((u32)(arg0 + 0x480), uVar3);
            gabi::store<u32>((u32)(arg0 + 0x484), uVar1);
        }
        if (gabi::load<f32>((u32)(arg0 + 0x4a4)) != gabi::load<f32>((u32)(arg0 + 0x4b8))) {
            gabi::store<u32>((u32)(arg0 + 0x4ac), 0xbu);
            gabi::store<u32>((u32)(arg0 + 0x4a0), gabi::load<u32>((u32)(arg0 + 0x4a8)));
            gabi::store<u32>((u32)(arg0 + 0x4a4), gabi::load<u32>((u32)(arg0 + 0x4b8)));
            gabi::store<u32>((u32)(arg0 + 0x498), uVar3);
            gabi::store<u32>((u32)(arg0 + 0x49c), uVar1);
        }
    }
    return;
}

VERIFY(0x02181B18, func_02181B18);
