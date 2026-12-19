#include "paintsplash.h"
#include "Class_025A7F3C.h"

struct Frame_025A7F3C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_025A7F3C(Class_025A7F3C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x025A7F3C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_025A7F3C> frame;
    s32 temp_r28;

    if (arg3 < (s32)arg0->field_0x120.get()) {
        gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), arg1);
        temp_r28 = arg3 * 0x68; gabi::store<s32>(gabi::ea(arg0) + 0x38, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(gabi::ea(arg0) + 0x3C, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::store<s32>((s32)arg0->field_0x48.get() + temp_r28 + 0x40, arg2);
        if (((s32)arg0->field_0x38.get() | (s32)arg0->field_0x3C.get()) != 0 && gabi::call<s32>(0x02358500, gabi::load<s32>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x38) + 0x78), arg3) != 0) {
            gabi::store<s8>((s32)arg0->field_0x48.get() + temp_r28 + 0x60, (s8)1);
            arg0->field_0x11C = (s32)((s32)arg0->field_0x11C.get() | ((s32)(arg3 & 0x20 ? 0u : (u32)1 << (arg3 & 0x1F))));
            return;
        }
        gabi::store<s8>((s32)arg0->field_0x48.get() + temp_r28 + 0x60, (s8)0);
        arg0->field_0x11C = (s32)((s32)arg0->field_0x11C.get() | ((s32)(arg3 & 0x20 ? 0u : (u32)1 << (arg3 & 0x1F))));
    }
}

VERIFY(0x025A7F3C, func_025A7F3C);
