#include "paintsplash.h"

struct Frame_02720084 {
    u8 sp8[0x4];
};

static s32 func_02720084(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02720084, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02720084> frame;
    s8 cVar1;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;
    u32 uVar5;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    if (arg1 == 0 || arg2 == 0 || arg3 == 0) {
        return -0x98967c;
    }
    iVar3 = gabi::call<s32>(0x0272D268, arg0, 0x66747970, 0, (s32)gabi::ea(frame.get()->sp8));
    if (iVar3 < 0) {
        return -9999999;
    }
    iVar4 = gabi::load<s32>((u32)(arg0 + 0x30)) + gabi::load<s32>(gabi::ea(frame.get()->sp8)) * 0xc;
    iVar3 = gabi::load<s32>((u32)(iVar4 + 8));
    cVar1 = gabi::load<s8>((u32)(iVar3 + 0x10));
    gabi::store<u32>((u32)(iVar4 + 4), 0u);
    gabi::store<s32>((u32)(arg0 + 0x54), iVar3);
    if (cVar1 == '\0') {
        iVar3 = gabi::call<s32>(0x0271FFE8, arg0, iVar3, arg1);
        if (iVar3 == 0x1e8486) {
            iVar3 = gabi::load<s32>((u32)(arg1 + 8)); uVar5 = gabi::load<u32>((u32)(arg1 + 0xc));
            gabi::store<s32>((u32)arg3, iVar3);
            gabi::store<u32>((u32)(arg3 + 4), uVar5);
            uVar2 = gabi::load<u32>((u32)(arg1 + 0x24)); iVar4 = gabi::load<s32>((u32)(arg1 + 0x20));
            gabi::store<u32>((u32)(arg3 + 4), uVar5 + uVar2);
            gabi::store<u32>((u32)arg3, iVar3 + iVar4 + (u32)(uVar5 + uVar2 < uVar5));
            iVar3 = 0x1e8486;
            gabi::store<u32>((u32)arg2, 8u);
        }
    } else {
        uVar5 = gabi::load<u32>((u32)(arg0 + 0x80));
        gabi::store<u32>((u32)arg3, 0u);
        gabi::store<u32>((u32)(arg3 + 4), uVar5);
        uVar2 = gabi::load<u32>((u32)(arg1 + 0x24)); iVar3 = gabi::load<s32>((u32)(arg1 + 0x20));
        gabi::store<u32>((u32)(arg3 + 4), uVar5 + uVar2);
        gabi::store<u32>((u32)arg3, iVar3 + (u32)(uVar5 + uVar2 < uVar5));
        iVar3 = 0x1e8486;
        gabi::store<u32>((u32)arg2, 8u);
    }
    return iVar3;
}

VERIFY(0x02720084, func_02720084);
