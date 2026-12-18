#include "paintsplash.h"

struct Frame_0208FBE0 {
    u8 sp8[0xC];
    u8 sp14[0x4];
    u8 sp18[0x10];
    u8 sp28[0x10];
    u8 sp38[0x10];
    u8 sp48[0x10];
};

static s32 func_0208FBE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0208FBE0, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0208FBE0> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    if (arg3 != 0 && gabi::load<s32>(arg3) == 0x1A) {
        callRet0 = gabi::call<s32>(0x0208F3D8, arg0, arg3, arg2);
        if (callRet0 >= 0) {
            gabi::call<void>(0x020A6680, (s32)gabi::ea(frame.get()->sp8), arg2 + 0x40);
            callRet1 = gabi::call<s32>(0x020A72D8, arg1);
            if (callRet1 != 0) {
                gabi::call<void>(0x020A7138, (s32)gabi::ea(frame.get()->sp8), 1);
            } else {
                callRet2 = gabi::call<s32>(0x020A71DC, (s32)gabi::ea(frame.get()->sp8));
                if (callRet2 != 0) {
                    gabi::call<void>(0x020A7138, (s32)gabi::ea(frame.get()->sp8), 0);
                }
            }
            gabi::call<void>(0x020A7124, (s32)gabi::ea(frame.get()->sp8), 0);
            if (!(gabi::load<s32>(gabi::ea(frame.get()->sp14)) & 0x20000000) && (s32)(gabi::load<u32>(arg1 + 0xC) >> 0x1B & 7 & 5) == 5 && gabi::call<s32>(0x020A6DD4, (s32)gabi::ea(frame.get()->sp8), 1, 0) < 0) {
                callRet3 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp38), 0x100098A8);
                gabi::call<void>(0x02054B30, arg0, callRet3, arg4);
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp38), 2);
                gabi::call<void>(0x020A6B80, (s32)gabi::ea(frame.get()->sp18), 0x44, 0);
                gabi::call<void>(0x020A6E9C, arg1, (s32)gabi::ea(frame.get()->sp18));
                gabi::call<void>(0x020A66F8, (s32)gabi::ea(frame.get()->sp18), 2);
            } else {
                gabi::call<void>(0x020A6E9C, arg1, (s32)gabi::ea(frame.get()->sp8));
            }
            gabi::call<void>(0x020A66F8, (s32)gabi::ea(frame.get()->sp8), 2);
            return 1;
        }
        return 0;
    }
    callRet4 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp48), 0x1000988C);
    gabi::call<void>(0x02054B30, arg0, callRet4, arg4);
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp48), 2);
    gabi::call<void>(0x020A6B80, (s32)gabi::ea(frame.get()->sp28), 0x44, 0);
    gabi::call<void>(0x020A6E9C, arg1, (s32)gabi::ea(frame.get()->sp28));
    gabi::call<void>(0x020A66F8, (s32)gabi::ea(frame.get()->sp28), 2);
    return 0;
}

VERIFY(0x0208FBE0, func_0208FBE0);
