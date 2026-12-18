#include "paintsplash.h"

struct Frame_02705960 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
};

static u32 func_02705960(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02705960, u32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02705960> frame;
    u32 uVar1;
    s32 iVar2;
    s32 arg1_00;

    if (gabi::load<s32>((u32)(arg0 + 8)) != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x94)), arg1, 0, 0);
        arg1_00 = gabi::load<s32>((u32)(arg0 + 8)); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp8), 0u); gabi::store<u8>(gabi::ea(frame.get()->sp18), 0u); gabi::store<u32>(gabi::ea(frame.get()->spC), 0u); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
        gabi::call<void>(0x02705884, arg1, arg1_00, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<u16>(gabi::load<u32>((u32)(arg0 + 4)), (u16)(s16)gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        gabi::store<s16>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 2), (s16)gabi::load<u32>(gabi::ea(frame.get()->spC)));
        iVar2 = gabi::call<s32>(0x0267D3E4, arg3);
        if (iVar2 == 0 && ((iVar2 = gabi::call<s32>(0x0267CD7C, arg3, gabi::load<s32>((u32)(arg0 + 0x28)), gabi::load<s32>((u32)(arg0 + 4)))), iVar2 == 0) && ((iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x24)), arg1, arg1_00, gabi::load<u32>(gabi::ea(frame.get()->sp14)))), iVar2 != 0)) {
            gabi::call<void>(0x0267D0A8, arg3, arg1_00, (s32)(gabi::load<u32>(gabi::ea(frame.get()->sp14)) & 0xffff));
            gabi::store<u32>((u32)arg2, gabi::load<u32>(gabi::ea(frame.get()->spC)));
            uVar1 = gabi::load<u32>((u32)(gabi::load<s32>(gabi::ea(frame.get()->sp10)) * 4 + 0x100ad97c));
            gabi::store<u32>((u32)(arg2 + 8), 0x400u);
            gabi::store<u32>((u32)(arg2 + 0xc), 0x800u);
            gabi::store<u32>((u32)(arg2 + 4), uVar1);
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x02705960, func_02705960);
