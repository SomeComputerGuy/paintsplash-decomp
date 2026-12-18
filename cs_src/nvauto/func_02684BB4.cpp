#include "paintsplash.h"

struct Frame_02684BB4 {
    u8 sp8[0x4];
};

static void func_02684BB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02684BB4, void, arg0);
    gabi::Local<Frame_02684BB4> frame;
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x0268A908, arg0);
    gabi::call<void>(0x0268172C, iVar1, 0, 0xc00);
    iVar1 = gabi::call<s32>(0x0268A914, arg0);
    gabi::call<void>(0x0268172C, iVar1, 0, 0x1800);
    iVar1 = gabi::call<s32>(0x0268CD8C, arg0);
    gabi::call<void>(0x0268172C, iVar1, 0, 0xc00);
    iVar1 = gabi::call<s32>(0x0268CD98, arg0);
    gabi::call<void>(0x0268172C, iVar1, 0, 0x30);
    iVar1 = gabi::call<s32>(0x0268CDA4, arg0);
    gabi::call<void>(0x02681708, iVar1, 0, 0xc0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg0 + 0x195e4);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 200);
    gabi::store<s32>((u32)(arg0 + 0x12464), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 200);
    gabi::store<s32>((u32)(arg0 + 0x12468), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x13c);
    gabi::store<s32>((u32)(arg0 + 0x1246c), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x5c);
    gabi::store<s32>((u32)(arg0 + 0x12470), iVar1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg0 + 0x195e4);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x200);
    gabi::store<s32>((u32)(arg0 + 0x12474), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x50);
    gabi::store<s32>((u32)(arg0 + 0x12478), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x100);
    gabi::store<s32>((u32)(arg0 + 0x1247c), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x28);
    gabi::store<s32>((u32)(arg0 + 0x12480), iVar1);
    iVar2 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x200);
    iVar1 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    gabi::store<s32>((u32)(arg0 + 0x12494), iVar2);
    gabi::store<s32>((u32)(arg0 + 0x12498), iVar2 + 0x100);
    iVar2 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x80);
    gabi::store<s32>((u32)(arg0 + 0x12484), iVar2);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), iVar1);
    iVar2 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x100);
    gabi::store<s32>((u32)(arg0 + 0x12488), iVar2);
    iVar2 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x80);
    gabi::store<s32>((u32)(arg0 + 0x1248c), iVar2);
    iVar2 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x80);
    gabi::store<s32>((u32)(arg0 + 0x12490), iVar2);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0xc4);
    gabi::store<s32>((u32)(arg0 + 0x1249c), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x170);
    gabi::store<s32>((u32)(arg0 + 0x124a0), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x9c);
    gabi::store<s32>((u32)(arg0 + 0x124a4), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x40);
    gabi::store<s32>((u32)(arg0 + 0x124a8), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x188);
    gabi::store<s32>((u32)(arg0 + 0x124ac), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0xb8);
    gabi::store<s32>((u32)(arg0 + 0x124b0), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x40);
    gabi::store<s32>((u32)(arg0 + 0x124b4), iVar1);
    iVar1 = gabi::call<s32>(0x02681798, arg0, (s32)gabi::ea(frame.get()->sp8), 0x40);
    gabi::store<s32>((u32)(arg0 + 0x124b8), iVar1);
    return;
}

VERIFY(0x02684BB4, func_02684BB4);
