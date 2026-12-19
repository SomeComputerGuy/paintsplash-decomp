#include "paintsplash.h"
#include "Class_021345B8.h"

struct Frame_02134378 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_02134378(Class_021345B8* arg0)
{
    PAINTSPLASH_FUNC(0x02134378, void, arg0);
    gabi::Local<Frame_02134378> frame;
    s32 temp_r29;
    s32 temp_r30;
    s32 callRet0;

    if (((s32)arg0->field_0x10.get() | (s32)arg0->field_0x14.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10) != 0 && ((s32)arg0->field_0x20.get() | (s32)arg0->field_0x24.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x20) != 0) {
        temp_r29 = gabi::call<s32>(0x02134328, gabi::ea(arg0));
        temp_r30 = gabi::call<s32>(0x02134350, gabi::ea(arg0));
        if (!(gabi::load<s32>(temp_r29 + 0x204) & 0x200) && !(gabi::load<s32>(temp_r30 + 0x204) & 0x200)) {
            gabi::call<void>(0x021BFA2C, temp_r30, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 1);
            gabi::store<f32>(gabi::ea(arg0) + 0x30, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(gabi::ea(arg0) + 0x34, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(gabi::ea(arg0) + 0x38, gabi::load<f32>(gabi::ea(frame.get()->sp10)));
            gabi::call<void>(0x021BFA2C, temp_r30, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 0);
            gabi::store<f32>(gabi::ea(arg0) + 0x40, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(gabi::ea(arg0) + 0x44, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(gabi::ea(arg0) + 0x3C, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
            gabi::call<void>(0x021BF7E0, temp_r30, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 1);
            gabi::store<f32>(gabi::ea(arg0) + 0x50, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(gabi::ea(arg0) + 0x4C, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(gabi::ea(arg0) + 0x48, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
            gabi::call<void>(0x021BF7E0, temp_r30, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 0);
            gabi::store<f32>(gabi::ea(arg0) + 0x54, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(gabi::ea(arg0) + 0x5C, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(gabi::ea(arg0) + 0x58, gabi::load<f32>(gabi::ea(frame.get()->spC)));
            gabi::store<f32>(gabi::ea(arg0) + 0x78, gabi::load<f32>(temp_r29 + 0x114));
            gabi::store<f32>(gabi::ea(arg0) + 0x7C, gabi::load<f32>(temp_r29 + 0x118));
            gabi::store<f32>(gabi::ea(arg0) + 0x80, gabi::load<f32>(temp_r29 + 0x11C));
            gabi::call<void>(0x021BFB44, temp_r30, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 1);
            gabi::store<f32>(gabi::ea(arg0) + 0x60, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(gabi::ea(arg0) + 0x68, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(gabi::ea(arg0) + 0x64, gabi::load<f32>(gabi::ea(frame.get()->spC)));
            gabi::call<void>(0x021BFB44, temp_r30, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 0);
            gabi::store<f32>(gabi::ea(arg0) + 0x74, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(gabi::ea(arg0) + 0x70, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(gabi::ea(arg0) + 0x6C, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
            callRet0 = gabi::call<s32>(0x021B25D0, temp_r29);
            if (callRet0 != 0) {
                gabi::store<f32>(gabi::ea(arg0) + 0x58, arg0->field_0x4C_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x5C, arg0->field_0x50_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x44, arg0->field_0x38_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x40, arg0->field_0x34_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x74, arg0->field_0x68_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x54, arg0->field_0x48_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x6C, arg0->field_0x60_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x3C, arg0->field_0x30_f32.get());
                gabi::store<f32>(gabi::ea(arg0) + 0x70, arg0->field_0x64_f32.get());
            }
        }
    }
}

VERIFY(0x02134378, func_02134378);
