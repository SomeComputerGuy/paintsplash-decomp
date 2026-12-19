#include "paintsplash.h"
#include "Class_0214BF7C.h"

struct Frame_0214BF7C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0214BF7C(Class_0214BF7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0214BF7C, void, arg0, arg1);
    gabi::Local<Frame_0214BF7C> frame;
    s32 var_r28;
    s32 var_r29;
    u32 temp_r27;
    u32 temp_r27_2;

    temp_r27 = (u32)(gabi::ea(arg0) + arg1 * 0x28);
    temp_r27_2 = temp_r27 + 0x2F0;
    if ((s32)gabi::load<u8>(temp_r27 + 0x315) != 0) {
        var_r29 = 0; var_r28 = 2;
        do {
            if ((gabi::load<s32>(temp_r27_2 + var_r29) | gabi::load<s32>(temp_r27_2 + var_r29 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)(temp_r27_2 + var_r29)) != 0) {
                gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r27_2 + var_r29)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r27_2 + var_r29 + 4));
                gabi::call<void>(0x0214ED60, (s32)arg0->field_0x1E4.get(), (s32)gabi::ea(frame.get()->sp8));
                gabi::store<s32>(temp_r27_2 + var_r29, 0);
                gabi::store<s32>(temp_r27_2 + var_r29 + 4, 0);
            }
            var_r28 -= 1;
            var_r29 += 0x10;
        } while (var_r28 != 0);
        gabi::store<s8>(temp_r27_2 + 0x25, (s8)0); gabi::store<s8>(temp_r27_2 + 0x24, (s8)0);
    }
}

VERIFY(0x0214BF7C, func_0214BF7C);
