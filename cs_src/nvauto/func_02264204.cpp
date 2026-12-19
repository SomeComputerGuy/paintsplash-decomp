#include "paintsplash.h"
#include "Class_02264204.h"

struct Frame_02264204 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02264204(Class_02264204* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02264204, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02264204> frame;
    u32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0225A598, gabi::ea(arg0));
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x24) + 0xB4), callRet0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x9C));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x540.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0x544.get());
    gabi::call<void>(0x025A7E84, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp10));
    gabi::call<void>(0x02270E90, gabi::ea(arg0) + 0x67C, arg1, arg2, arg3);
    gabi::call<void>(0x02263FC0, gabi::ea(arg0));
    gabi::call<void>(0x0225C928, gabi::ea(arg0));
}

VERIFY(0x02264204, func_02264204);
