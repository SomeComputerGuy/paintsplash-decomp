#include "paintsplash.h"
#include "Class_0230CC1C.h"
#include "g_globals.h"

struct Frame_0230CC1C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0230CC1C(Class_0230CC1C* arg0)
{
    PAINTSPLASH_FUNC(0x0230CC1C, void, arg0);
    gabi::Local<Frame_0230CC1C> frame;
    s32 temp_r30;
    u32 temp_r10;
    u32 temp_r10_2;
    s32 callRet0;

    if (((s32)arg0->field_0x78.get() | (s32)arg0->field_0x7C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x78) != 0 && (s32)gabi::load<u8>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x78) + 0xA1) == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x7C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x78.get());
        callRet0 = gabi::call<s32>(0x0211B634, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x78.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0x7C.get());
            gabi::call<void>(0x0211B9C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 1);
        }
    }
    temp_r10 = arg0->field_0x4C.get(); temp_r30 = gabi::ea(arg0) + 4;
    if (arg0->field_0x50.get() != temp_r10) {
        gabi::call<void>(0x02306A18, gabi::load<s32>(temp_r10 * 4 + temp_r30));
        temp_r10_2 = arg0->field_0x50.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x4C, temp_r10_2);
        gabi::call<void>(0x023069D8, gabi::load<s32>(temp_r10_2 * 4 + temp_r30));
    }
    gabi::call<void>(0x02306ACC, gabi::load<s32>(arg0->field_0x4C.get() * 4 + temp_r30));
}

VERIFY(0x0230CC1C, func_0230CC1C);
