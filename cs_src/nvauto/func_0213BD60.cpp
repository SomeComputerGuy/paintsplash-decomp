#include "paintsplash.h"

struct Frame_0213BD60 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0x2];
    u8 spC[0xC];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
    u8 sp50[0x4];
    u8 sp54[0x4];
    u8 sp58[0x4];
    u8 sp5C[0x4];
    u8 sp60[0x4];
    u8 sp64[0x4];
    u8 sp68[0x4];
    u8 sp6C[0x4];
    u8 sp70[0x4];
    u8 sp74[0x4];
    u8 sp78[0x4];
    u8 sp7C[0x4];
    u8 sp80[0x4];
    u8 sp84[0x4];
    u8 sp88[0x4];
    u8 sp8C[0x4];
    u8 sp90[0x4];
    u8 sp94[0x4];
    u8 sp98[0xC];
};

static void func_0213BD60(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0213BD60, void, arg0, arg1, arg2);
    gabi::Local<Frame_0213BD60> frame;
    s32 iVar1;
    u32 uVar2;

    gabi::call<void>(0x0213990C, arg0, 1, 1);
    if (gabi::load<s32>((u32)(arg0 + 0x1130)) != 0) {
        if ((gabi::load<u32>((u32)(arg0 + 0x1178)) & 2) == 0 && -1 < arg1) {
            iVar1 = gabi::call<s32>(0x0213A364, arg0, arg1, arg2);
            gabi::store<u8>(gabi::ea(frame.get()->sp9), gabi::load<u8>((u32)(arg0 + 0x129))); gabi::store<u8>(gabi::ea(frame.get()->spA), gabi::load<u8>((u32)(arg0 + 0x12a))); gabi::store<u32>(gabi::ea(frame.get()->sp54), gabi::load<u32>((u32)(arg0 + 0x174))); gabi::store<u32>(gabi::ea(frame.get()->spC), 0x10017c10u); gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>((u32)(arg0 + 0x138))); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>((u32)(arg0 + 0x13c))); gabi::store<u32>(gabi::ea(frame.get()->sp24), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp20), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp28), gabi::load<u32>((u32)(arg0 + 0x148))); gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>((u32)(arg0 + 0x14c))); gabi::store<u32>(gabi::ea(frame.get()->sp30), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp34), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp40), gabi::load<u32>((u32)(arg0 + 0x160))); gabi::store<u32>(gabi::ea(frame.get()->sp38), gabi::load<u32>((u32)(arg0 + 0x158))); gabi::store<u32>(gabi::ea(frame.get()->sp48), gabi::load<u32>((u32)(arg0 + 0x168))); gabi::store<u32>(gabi::ea(frame.get()->sp60), gabi::load<u32>((u32)(arg0 + 0x180))); gabi::store<u32>(gabi::ea(frame.get()->sp3C), gabi::load<u32>((u32)(arg0 + 0x15c))); gabi::store<u32>(gabi::ea(frame.get()->sp7C), gabi::load<u32>((u32)(arg0 + 0x19c))); gabi::store<u32>(gabi::ea(frame.get()->sp68), gabi::load<u32>((u32)(arg0 + 0x188))); gabi::store<u32>(gabi::ea(frame.get()->sp6C), gabi::load<u32>((u32)(arg0 + 0x18c))); gabi::store<u32>(gabi::ea(frame.get()->sp80), gabi::load<u32>((u32)(arg0 + 0x1a0))); gabi::store<u32>(gabi::ea(frame.get()->sp70), gabi::load<u32>((u32)(arg0 + 400))); gabi::store<u32>(gabi::ea(frame.get()->sp84), gabi::load<u32>((u32)(arg0 + 0x1a4))); gabi::store<u32>(gabi::ea(frame.get()->sp64), gabi::load<u32>((u32)(arg0 + 0x184))); gabi::store<u32>(gabi::ea(frame.get()->sp58), gabi::load<u32>((u32)(arg0 + 0x178))); gabi::store<u32>(gabi::ea(frame.get()->sp78), gabi::load<u32>((u32)(arg0 + 0x198))); gabi::store<u32>(gabi::ea(frame.get()->sp44), gabi::load<u32>((u32)(arg0 + 0x164))); gabi::store<u32>(gabi::ea(frame.get()->sp5C), gabi::load<u32>((u32)(arg0 + 0x17c))); gabi::store<u32>(gabi::ea(frame.get()->sp8C), gabi::load<u32>((u32)(arg0 + 0x1ac))); gabi::store<u32>(gabi::ea(frame.get()->sp74), gabi::load<u32>((u32)(arg0 + 0x194))); gabi::store<u32>(gabi::ea(frame.get()->sp50), gabi::load<u32>((u32)(arg0 + 0x170))); gabi::store<u32>(gabi::ea(frame.get()->sp4C), gabi::load<u32>((u32)(arg0 + 0x16c))); gabi::store<u32>(gabi::ea(frame.get()->sp88), gabi::load<u32>((u32)(arg0 + 0x1a8))); gabi::store<u32>(gabi::ea(frame.get()->sp90), gabi::load<u32>((u32)(arg0 + 0x1b0))); gabi::store<u32>(gabi::ea(frame.get()->sp94), gabi::load<u32>((u32)(arg0 + 0x1b4))); gabi::store<u8>(gabi::ea(frame.get()->sp98), gabi::load<u8>((u32)(arg0 + 0x1b8))); iVar1 = arg0 + iVar1 * 0x98;
            gabi::store<u8>((u32)(arg0 + 0x129), gabi::load<u8>((u32)(iVar1 + 0x129)));
            gabi::store<u8>((u32)(arg0 + 0x12a), gabi::load<u8>((u32)(iVar1 + 0x12a)));
            uVar2 = gabi::load<u32>((u32)(iVar1 + 0x13c));
            gabi::store<u32>((u32)(arg0 + 0x138), gabi::load<u32>((u32)(iVar1 + 0x138)));
            gabi::store<u32>((u32)(arg0 + 0x13c), uVar2);
            uVar2 = gabi::load<u32>((u32)(iVar1 + 0x14c));
            gabi::store<u32>((u32)(arg0 + 0x148), gabi::load<u32>((u32)(iVar1 + 0x148)));
            gabi::store<u32>((u32)(arg0 + 0x14c), uVar2);
            gabi::store<u32>((u32)(arg0 + 0x158), gabi::load<u32>((u32)(iVar1 + 0x158)));
            gabi::store<u32>((u32)(arg0 + 0x15c), gabi::load<u32>((u32)(iVar1 + 0x15c)));
            gabi::store<u32>((u32)(arg0 + 0x160), gabi::load<u32>((u32)(iVar1 + 0x160)));
            gabi::store<u32>((u32)(arg0 + 0x164), gabi::load<u32>((u32)(iVar1 + 0x164)));
            gabi::store<u32>((u32)(arg0 + 0x168), gabi::load<u32>((u32)(iVar1 + 0x168)));
            gabi::store<u32>((u32)(arg0 + 0x16c), gabi::load<u32>((u32)(iVar1 + 0x16c)));
            gabi::store<u32>((u32)(arg0 + 0x170), gabi::load<u32>((u32)(iVar1 + 0x170)));
            gabi::store<u32>((u32)(arg0 + 0x174), gabi::load<u32>((u32)(iVar1 + 0x174)));
            gabi::store<u32>((u32)(arg0 + 0x178), gabi::load<u32>((u32)(iVar1 + 0x178)));
            gabi::store<u32>((u32)(arg0 + 0x17c), gabi::load<u32>((u32)(iVar1 + 0x17c)));
            gabi::store<u32>((u32)(arg0 + 0x180), gabi::load<u32>((u32)(iVar1 + 0x180)));
            gabi::store<u32>((u32)(arg0 + 0x184), gabi::load<u32>((u32)(iVar1 + 0x184)));
            gabi::store<u32>((u32)(arg0 + 0x188), gabi::load<u32>((u32)(iVar1 + 0x188)));
            gabi::store<u32>((u32)(arg0 + 0x18c), gabi::load<u32>((u32)(iVar1 + 0x18c)));
            gabi::store<u32>((u32)(arg0 + 400), gabi::load<u32>((u32)(iVar1 + 400)));
            gabi::store<u32>((u32)(arg0 + 0x194), gabi::load<u32>((u32)(iVar1 + 0x194)));
            gabi::store<u32>((u32)(arg0 + 0x198), gabi::load<u32>((u32)(iVar1 + 0x198)));
            gabi::store<u32>((u32)(arg0 + 0x19c), gabi::load<u32>((u32)(iVar1 + 0x19c)));
            gabi::store<u32>((u32)(arg0 + 0x1a0), gabi::load<u32>((u32)(iVar1 + 0x1a0)));
            gabi::store<u32>((u32)(arg0 + 0x1a4), gabi::load<u32>((u32)(iVar1 + 0x1a4)));
            gabi::store<u32>((u32)(arg0 + 0x1a8), gabi::load<u32>((u32)(iVar1 + 0x1a8)));
            gabi::store<u32>((u32)(arg0 + 0x1ac), gabi::load<u32>((u32)(iVar1 + 0x1ac)));
            gabi::store<u32>((u32)(arg0 + 0x1b0), gabi::load<u32>((u32)(iVar1 + 0x1b0)));
            gabi::store<u32>((u32)(arg0 + 0x1b4), gabi::load<u32>((u32)(iVar1 + 0x1b4)));
            gabi::store<u8>((u32)(arg0 + 0x1b8), gabi::load<u8>((u32)(iVar1 + 0x1b8)));
            gabi::store<u8>((u32)(iVar1 + 0x129), gabi::load<u8>(gabi::ea(frame.get()->sp9)));
            gabi::store<u8>((u32)(iVar1 + 0x12a), gabi::load<u8>(gabi::ea(frame.get()->spA)));
            gabi::store<u32>((u32)(iVar1 + 0x138), gabi::load<u32>(gabi::ea(frame.get()->sp18)));
            gabi::store<u32>((u32)(iVar1 + 0x13c), gabi::load<u32>(gabi::ea(frame.get()->sp1C)));
            gabi::store<u32>((u32)(iVar1 + 0x148), gabi::load<u32>(gabi::ea(frame.get()->sp28)));
            gabi::store<u32>((u32)(iVar1 + 0x14c), gabi::load<u32>(gabi::ea(frame.get()->sp2C)));
            gabi::store<u32>((u32)(iVar1 + 0x158), gabi::load<u32>(gabi::ea(frame.get()->sp38)));
            gabi::store<u32>((u32)(iVar1 + 0x15c), gabi::load<u32>(gabi::ea(frame.get()->sp3C)));
            gabi::store<u32>((u32)(iVar1 + 0x160), gabi::load<u32>(gabi::ea(frame.get()->sp40)));
            gabi::store<u32>((u32)(iVar1 + 0x164), gabi::load<u32>(gabi::ea(frame.get()->sp44)));
            gabi::store<u32>((u32)(iVar1 + 0x168), gabi::load<u32>(gabi::ea(frame.get()->sp48)));
            gabi::store<u32>((u32)(iVar1 + 0x16c), gabi::load<u32>(gabi::ea(frame.get()->sp4C)));
            gabi::store<u32>((u32)(iVar1 + 0x170), gabi::load<u32>(gabi::ea(frame.get()->sp50)));
            gabi::store<u32>((u32)(iVar1 + 0x174), gabi::load<u32>(gabi::ea(frame.get()->sp54)));
            gabi::store<u32>((u32)(iVar1 + 0x178), gabi::load<u32>(gabi::ea(frame.get()->sp58)));
            gabi::store<u32>((u32)(iVar1 + 0x17c), gabi::load<u32>(gabi::ea(frame.get()->sp5C)));
            gabi::store<u32>((u32)(iVar1 + 0x180), gabi::load<u32>(gabi::ea(frame.get()->sp60)));
            gabi::store<u32>((u32)(iVar1 + 0x184), gabi::load<u32>(gabi::ea(frame.get()->sp64)));
            gabi::store<u32>((u32)(iVar1 + 0x188), gabi::load<u32>(gabi::ea(frame.get()->sp68)));
            gabi::store<u32>((u32)(iVar1 + 0x18c), gabi::load<u32>(gabi::ea(frame.get()->sp6C)));
            gabi::store<u32>((u32)(iVar1 + 400), gabi::load<u32>(gabi::ea(frame.get()->sp70)));
            gabi::store<u32>((u32)(iVar1 + 0x194), gabi::load<u32>(gabi::ea(frame.get()->sp74)));
            gabi::store<u32>((u32)(iVar1 + 0x198), gabi::load<u32>(gabi::ea(frame.get()->sp78)));
            gabi::store<u32>((u32)(iVar1 + 0x19c), gabi::load<u32>(gabi::ea(frame.get()->sp7C)));
            gabi::store<u32>((u32)(iVar1 + 0x1a0), gabi::load<u32>(gabi::ea(frame.get()->sp80)));
            gabi::store<u32>((u32)(iVar1 + 0x1a4), gabi::load<u32>(gabi::ea(frame.get()->sp84)));
            gabi::store<u32>((u32)(iVar1 + 0x1a8), gabi::load<u32>(gabi::ea(frame.get()->sp88)));
            gabi::store<u32>((u32)(iVar1 + 0x1ac), gabi::load<u32>(gabi::ea(frame.get()->sp8C)));
            gabi::store<u32>((u32)(iVar1 + 0x1b0), gabi::load<u32>(gabi::ea(frame.get()->sp90)));
            gabi::store<u32>((u32)(iVar1 + 0x1b4), gabi::load<u32>(gabi::ea(frame.get()->sp94)));
            gabi::store<u8>((u32)(iVar1 + 0x1b8), gabi::load<u8>(gabi::ea(frame.get()->sp98)));
            gabi::store<u32>((u32)(arg0 + 0x1130), 1u);
            gabi::call<void>(0x02134270, (s32)gabi::ea(frame.get()->sp8), 2);
        } else if ((gabi::load<u32>((u32)(arg0 + 0x1178)) & 1) != 0) {
            gabi::store<u32>((u32)(arg0 + 0x1130), 1u);
            return;
        }
    }
    return;
}

VERIFY(0x0213BD60, func_0213BD60);
