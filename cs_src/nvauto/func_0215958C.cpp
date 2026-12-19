#include "paintsplash.h"
#include "Class_0215A074.h"
#include "g_globals.h"

struct Frame_0215958C {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x84];
};

static void func_0215958C(Class_0215A074* arg0)
{
    PAINTSPLASH_FUNC(0x0215958C, void, arg0);
    gabi::Local<Frame_0215958C> frame;
    s32 temp_r3;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;
    s32 callRet0;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    if ((s32)arg0->field_0x307.get() != 0) {
        temp_ret = gabi::call<s32>(0x0216C6C4, (s32)g_100B5F4C.get(), gabi::load<s32>(arg0->field_0x3A4.get() + 0xC)); temp_retR4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_retR4);
        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
        if (callRet0 == 0) {
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x1001B324);
            temp_ret_2 = gabi::call<s32>(0x0216B864, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18), 1); temp_ret_2R4 = gabi::cpu->r[4];
            temp_r3 = temp_ret_2; temp_r4 = temp_ret_2R4;
            gabi::store<s32>(gabi::ea(arg0) + 0x550, temp_r3); gabi::store<u32>(gabi::ea(arg0) + 0x554, temp_r4);
        }
    }
}

VERIFY(0x0215958C, func_0215958C);
