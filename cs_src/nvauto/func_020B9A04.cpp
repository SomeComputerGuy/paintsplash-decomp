#include "paintsplash.h"

struct Frame_020B9A04 {
    u8 sp8[0xC];
    u8 sp14[0x10];
};

static u32 func_020B9A04(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B9A04, u32, arg0, arg1, arg2);
    gabi::Local<Frame_020B9A04> frame;
    s32 iVar1;
    s32 arg1_00;

    gabi::call<void>(0x020B7760, arg0);
    gabi::store<s32>((u32)(arg0 + 0xc), arg1);
    iVar1 = gabi::call<s32>(0x020B7828, arg0, 4);
    gabi::store<s32>((u32)(arg0 + 0x10), iVar1);
    if (iVar1 != 0) {
        arg1_00 = gabi::call<s32>(0x020B8254, arg0, 1, 0, 0);
        gabi::call<void>(0x020F95C0, iVar1, arg1_00);
        if (gabi::load<s8>((u32)(arg0 + 1)) == '\0') {
            if (arg2 != 0) {
                iVar1 = gabi::call<s32>(0x020B87A8, arg0, 0);
                gabi::call<void>(0x020F95C0, gabi::load<s32>((u32)(arg0 + 0x10)), iVar1);
                if (gabi::load<s8>((u32)(arg0 + 1)) != '\0') {
                    return 0xffffffffu;
                }
            }
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8) + 0 * 4) != 1) {
                iVar1 = gabi::call<s32>(0x020FDB00, 1);
                gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), iVar1);
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                return 0xffffffffu;
            }
            if (gabi::load<s8>((u32)arg0) == '\0') {
                return 0u;
            }
        }
    }
    return 0xffffffffu;
}

VERIFY(0x020B9A04, func_020B9A04);
