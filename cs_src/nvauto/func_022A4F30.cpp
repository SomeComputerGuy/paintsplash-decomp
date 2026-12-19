#include "paintsplash.h"
#include "Class_022A4F30.h"

struct Frame_022A4F30 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_022A4F30(Class_022A4F30* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A4F30, void, arg0, arg1);
    gabi::Local<Frame_022A4F30> frame;
    s32 var_r3;
    u32 var_r0;

    var_r3 = gabi::call<s32>(0x02413DAC, 0xC8);
    if (var_r3 != 0) {
        var_r3 = (s32)gabi::call<u32>(0x02296E38, var_r3);
    }
    var_r0 = arg0->field_0x1C.get();
    if (var_r0 != (u32)var_r3) {
        gabi::call<void>(0x02296F48, (s32)var_r0, 3);
        var_r0 = (u32)var_r3;
        gabi::store<u32>(gabi::ea(arg0) + 0x1C, var_r0);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x02298088, (s32)var_r0, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02297C88, (s32)arg0->field_0x1C.get());
    gabi::store<s8>(gabi::ea(arg0) + 0x21, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x20, (s8)1);
}

VERIFY(0x022A4F30, func_022A4F30);
