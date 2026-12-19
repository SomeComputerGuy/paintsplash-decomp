#include "paintsplash.h"
#include "Class_02196CC8.h"

struct Frame_02196CC8 {
    u8 sp8[0x10];
};

static void func_02196CC8(Class_02196CC8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02196CC8, void, arg0, arg1);
    gabi::Local<Frame_02196CC8> frame;
    u32 temp_r12;
    s32 var_r0;
    s32 var_r7;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r7 = var_r0; temp_r12 = arg0->field_0x8.get();
    if (var_r7 != 0) {
        var_r7 = (s32)(temp_r12 - var_r0) >> 2;
    }
    if (var_r0 != 0) {
        var_r0 = (s32)arg0->field_0xC.get() - var_r0 >> 2;
    }
    if ((u32)var_r7 < (u32)var_r0) {
        if (temp_r12 != 0u) {
            gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
        }
        arg0->field_0x8 = temp_r12 + 4;
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x02196C28, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x02196CC8, func_02196CC8);
