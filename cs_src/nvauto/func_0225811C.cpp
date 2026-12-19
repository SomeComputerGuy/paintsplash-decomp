#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0225811C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_0225811C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0225811C, void, arg0, arg1, arg2);
    gabi::Local<Frame_0225811C> frame;
    u32 piVar1;
    s32 iVar2;
    u32 uVar3;

    gabi::call<void>(0x02250B0C, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F0C.get() + 0xc, arg0);
    uVar3 = (u32)((gabi::load<u32>(gabi::ea(frame.get()->sp8)) | gabi::load<u32>(gabi::ea(frame.get()->spC)) ? __builtin_clz(gabi::load<u32>(gabi::ea(frame.get()->sp8)) | gabi::load<u32>(gabi::ea(frame.get()->spC))) : 32));
    if (uVar3 >> 5 == 0 && ((piVar1 = gabi::call<u32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), piVar1 != 0x0u) && gabi::load<s32>(piVar1) != 0) {
        if (gabi::load<s32>(piVar1 + 5 * 4) == gabi::load<s32>(gabi::ea(frame.get()->sp10))) {
            iVar2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            iVar2 = gabi::call<s32>(0x0225A598, iVar2);
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x24)) + 0xd4)));
            if (iVar2 != 0) {
                iVar2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
                iVar2 = gabi::call<s32>(0x0225A598, iVar2);
                iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x24)) + 0xd4)));
                gabi::call<void>(0x023AEC64, iVar2, arg1, arg2);
            }
        }
    }
    return;
}

VERIFY(0x0225811C, func_0225811C);
