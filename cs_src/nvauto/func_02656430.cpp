#include "paintsplash.h"

struct Frame_02656430 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02656430(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02656430, void, arg0, arg1);
    gabi::Local<Frame_02656430> frame;
    u32 piVar1;
    s32 iVar2;

    if (arg0 != 0) {
        gabi::call<void>(0x02656078, arg0);
        gabi::store<u32>(0x100B61F8u, 0u);
        if (arg0 != -0x60) {
            gabi::call<void>(0x021964E8, arg0 + 0x60);
        }
        if (arg0 != -0x54) {
            iVar2 = gabi::load<s32>((u32)(arg0 + 0x54));
            if (iVar2 != 0) {
                gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(iVar2 + 0x10))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(iVar2 + 0x14)));
                gabi::call<void>(0x02600AB4, gabi::load<s32>(0x100B5F78u) + 0x360, (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x0241406C, iVar2);
            }
        }
        if (arg0 != -0x50) {
            iVar2 = gabi::load<s32>((u32)(arg0 + 0x50));
            if (iVar2 != 0) {
                gabi::call<void>(0x0262F958, iVar2);
                if (gabi::load<s32>((u32)(iVar2 + 0xf8)) != 0) {
                    gabi::call<void>(0x0262E920, gabi::load<s32>(0x100B5F74u), gabi::load<s32>((u32)(iVar2 + 0xf8)));
                    gabi::store<u32>((u32)(iVar2 + 0xf8), 0u);
                }
                gabi::call<void>(0x0262FB98, iVar2, 2);
                gabi::call<void>(0x0241406C, iVar2);
            }
        }
        if (arg0 != -0x4c) {
            gabi::call<void>(0x0241406C, gabi::load<s32>((u32)(arg0 + 0x4c)));
        }
        if (arg0 != -0x48) {
            gabi::call<void>(0x0264491C, gabi::load<s32>((u32)(arg0 + 0x48)), 3);
        }
        if (arg0 != -0x44) {
            iVar2 = gabi::load<s32>((u32)(arg0 + 0x44));
            if (iVar2 != 0) {
                gabi::call<void>(0x0264D10C, iVar2 + 0xdd, 2);
                gabi::call<void>(0x0264D10C, iVar2 + 0x9d, 2);
                gabi::call<void>(0x0264D10C, iVar2 + 0x5d, 2);
                gabi::call<void>(0x0264D10C, iVar2 + 0x10, 2);
                gabi::call<void>(0x0241406C, iVar2);
            }
        }
        if (arg0 != -0x40) {
            gabi::call<void>(0x0263C6D8, gabi::load<s32>((u32)(arg0 + 0x40)), 3);
        }
        if (arg0 != -0x3c) {
            gabi::call<void>(0x0263BF88, gabi::load<s32>((u32)(arg0 + 0x3c)), 3);
        }
        if (arg0 != -0x38) {
            gabi::call<void>(0x0266329C, gabi::load<s32>((u32)(arg0 + 0x38)), 3);
        }
        if (arg0 != -0x34) {
            iVar2 = gabi::load<s32>((u32)(arg0 + 0x34));
            if (iVar2 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x44)) + 0x34)), iVar2, 3);
            }
        }
        if (arg0 != -0x30) {
            gabi::call<void>(0x0264D990, gabi::load<s32>((u32)(arg0 + 0x30)), 3);
        }
        if (arg0 != -0x2c) {
            gabi::call<void>(0x026604F8, gabi::load<s32>((u32)(arg0 + 0x2c)), 3);
        }
        if (arg0 != -0x28) {
            gabi::call<void>(0x02666520, gabi::load<s32>((u32)(arg0 + 0x28)), 3);
        }
        if (arg0 != -0x24) {
            iVar2 = gabi::load<s32>((u32)(arg0 + 0x24));
            if (iVar2 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x60)) + 0xc)), iVar2, 3);
            }
        }
        if (arg0 != -0x20) {
            piVar1 = gabi::load<u32>((u32)(arg0 + 0x20));
            if (piVar1 != 0x0u) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar1) + 0xc)), piVar1, 3);
            }
        }
        if (arg0 != -0x1c) {
            iVar2 = gabi::load<s32>((u32)(arg0 + 0x1c));
            if (iVar2 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0x14)), iVar2, 3);
            }
        }
        if (arg0 != -0x18) {
            gabi::call<void>(0x0267762C, gabi::load<s32>((u32)(arg0 + 0x18)), 3);
        }
        if (arg0 != -0x14) {
            gabi::call<void>(0x0241406C, gabi::load<s32>((u32)(arg0 + 0x14)));
        }
        if (arg0 != -0x10) {
            gabi::call<void>(0x026766CC, gabi::load<s32>((u32)(arg0 + 0x10)), 3);
        }
        if (arg0 != -0xc) {
            gabi::call<void>(0x0263CFA8, gabi::load<s32>((u32)(arg0 + 0xc)), 3);
        }
        if (arg0 != -8) {
            gabi::call<void>(0x02675BC0, gabi::load<s32>((u32)(arg0 + 8)), 3);
        }
        if (arg0 != -4) {
            gabi::call<void>(0x02661BA4, gabi::load<s32>((u32)(arg0 + 4)), 3);
        }
        if (arg0 != 0) {
            piVar1 = gabi::load<u32>((u32)arg0);
            if (piVar1 != 0x0u) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar1) + 0xc)), piVar1, 3);
            }
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02656430, func_02656430);
