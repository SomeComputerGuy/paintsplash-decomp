#include "paintsplash.h"

struct Frame_0237C7A8 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0237C7A8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0237C7A8, void, arg0, arg1, arg2);
    gabi::Local<Frame_0237C7A8> frame;
    s32 iVar1;
    s32 iVar2;
    u32 callRet0;

    callRet0 = gabi::call<u32>(0x025DBB8C, -0x7f7f7f01);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), callRet0);
    gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003bec0, 1);
    gabi::call<void>(0x0234230C, iVar1, arg2, arg0 + 0xd8, (s32)gabi::ea(frame.get()->sp8));
    iVar1 = 4;
    if (gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x28)) + 0x48)) != 0) {
        iVar1 = 8;
    }
    gabi::call<void>(0x02342828, arg1, 0x1003be80);
    gabi::call<void>(0x02342828, arg1, 0x1003be88);
    iVar2 = gabi::call<s32>(0x02342998, arg1, 0x1003be90, 1);
    gabi::call<void>(0x023421AC, iVar2, arg2, arg0 + 0x110, 0);
    iVar2 = gabi::call<s32>(0x02342998, arg1, 0x1003be93, 1);
    gabi::call<void>(0x023421AC, iVar2, arg2, arg0 + 0x114, iVar1);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003be68, 1);
    gabi::call<void>(0x023421AC, iVar1, arg2, arg0 + 0x118, 0x20);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003be70, 1);
    gabi::call<void>(0x023421AC, iVar1, arg2, arg0 + 0x11c, 0x140);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003be98, 1);
    gabi::call<void>(0x023421AC, iVar1, arg2, arg0 + 0x120, 0);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003be78, 1);
    gabi::call<void>(0x023421AC, iVar1, arg2, arg0 + 0x124, 0);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003bea0, 1);
    gabi::call<void>(0x023421AC, iVar1, arg2, arg0 + 0x128, 0);
    gabi::call<void>(0x02342828, arg1, 0x1003bea8);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003beb0, 1);
    gabi::call<void>(0x02342174, iVar1, arg2, arg0 + 300, 0);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003beb3, 1);
    gabi::call<void>(0x02342174, iVar1, arg2, arg0 + 0x130, 0);
    gabi::call<void>(0x02342944, arg1);
    gabi::call<void>(0x02342828, arg1, 0x1003beb8);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003beb0, 1);
    gabi::call<void>(0x02342174, iVar1, arg2, arg0 + 0x134, 0);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003beb3, 1);
    gabi::call<void>(0x02342174, iVar1, arg2, arg0 + 0x138, 0);
    iVar1 = gabi::call<s32>(0x02342998, arg1, 0x1003be60, 1);
    gabi::call<void>(0x02342274, iVar1, arg2, arg0 + 0x13c, 1);
    gabi::call<void>(0x02342944, arg1);
    gabi::call<void>(0x02342944, arg1);
    gabi::call<void>(0x02342944, arg1);
    if (arg2 != 0) {
        gabi::call<void>(0x0237C71C, arg0);
    }
    return;
}

VERIFY(0x0237C7A8, func_0237C7A8);
