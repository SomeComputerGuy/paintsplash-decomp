#include "paintsplash.h"
#include "Class_02700710.h"

struct Frame_02700710 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02700710(Class_02700710* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02700710, void, arg0, arg1, arg2);
    gabi::Local<Frame_02700710> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if (arg0->field_0x1C0.get() != 0u) {
        callRet0 = gabi::call<s32>(0x027006B8, gabi::ea(arg0), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet0);
        callRet1 = gabi::call<s32>(0x027006B8, gabi::ea(arg0), 0x10);
        gabi::store<s32>(gabi::ea(frame.get()->spC), callRet1);
        callRet2 = gabi::call<s32>(0x027006F0, arg2, 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), callRet2); gabi::store<u8>(gabi::ea(frame.get()->sp14), gabi::load<u8>(arg2 + 0x108));
        gabi::call_ptr<void>(arg0->field_0x1C0.get(), arg1, gabi::ea(frame.get()->sp8), gabi::load<s32>(gabi::ea(arg0) + 0x1C4));
        gabi::store<u8>(arg2 + 0x108, gabi::load<u8>(gabi::ea(frame.get()->sp14)));
    }
}

VERIFY(0x02700710, func_02700710);
