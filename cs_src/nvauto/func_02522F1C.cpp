#include "paintsplash.h"

struct Frame_02522F1C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02522F1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02522F1C, void, arg0, arg1);
    gabi::Local<Frame_02522F1C> frame;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    callRet1 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), callRet0);
    gabi::call<void>(0x022639C4, temp_r30, callRet1);
    callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x02522F1C, func_02522F1C);
