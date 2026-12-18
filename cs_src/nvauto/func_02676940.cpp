#include "paintsplash.h"

struct Frame_02676940 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_02676940(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02676940, void, arg0);
    gabi::Local<Frame_02676940> frame;
    s8 cVar4;
    s32 iVar1;
    u32 puVar2;
    s32 iVar3;

    do {
        cVar4 = gabi::call<s8>(0x0267651C, arg0 + 4);
        if (cVar4 != '\0') {
            gabi::call<void>(0x0267655C, arg0 + 4);
            gabi::store<u32>((u32)(arg0 + 0x48), 0u);
        }
        iVar1 = gabi::call<s32>(0x0267638C, arg0 + 0x10);
        if (iVar1 == 0) {
LAB_02676a04:
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x48));
        } else {
            gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(arg0 + 0x10))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 0x14))); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(arg0 + 0x18)));
            puVar2 = gabi::call<u32>(0x0267679C, arg0, (s32)gabi::ea(frame.get()->sp8));
            gabi::store<u32>((u32)(arg0 + 0x48), puVar2);
            if (puVar2 == 0x0u) {
                gabi::call<void>(0x0267655C, arg0 + 4);
                goto LAB_02676a04;
            }
            gabi::store<u32>((u32)(arg0 + 0x10), gabi::load<u32>(puVar2));
            gabi::store<u32>((u32)(arg0 + 0x14), gabi::load<u32>(puVar2 + 1 * 4));
            gabi::store<u32>((u32)(arg0 + 0x18), gabi::load<u32>(puVar2 + 2 * 4));
            gabi::call<void>(0x026765A8, arg0 + 4);
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x48)) + 0xc)) + 0x14)), gabi::load<s32>((u32)(arg0 + 0x48)), arg0 + 4);
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x48));
        }
        if (iVar1 != 0 && ((iVar3 = gabi::call<s32>(0x0267638C, arg0 + 0x10)), iVar3 == 0)) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0x1c)), iVar1, arg0 + 4);
            gabi::call<void>(0x0267654C, arg0 + 4);
        }
        cVar4 = gabi::call<s8>(0x0267662C, arg0 + 4);
        if (cVar4 == '\0') {
            return;
        }
        gabi::call<void>(0x02676634, arg0 + 4);
    } while (1);
}

VERIFY(0x02676940, func_02676940);
