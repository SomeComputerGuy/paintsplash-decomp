#include "paintsplash.h"
#include "Class_022A2734.h"
#include "g_globals.h"

static void func_022A2734(Class_022A2734* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A2734, void, arg0, arg1);
    f32 temp_f31;
    u32 temp_r10;
    u32 temp_r7;
    s32 callRet0;

    temp_f31 = g_1002BD20.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x19, (s8)0); gabi::store<f32>(gabi::ea(arg0) + 0x54, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x1C, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x20, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x58, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x64, temp_f31); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
    arg0->field_0x24 = arg0->field_0x2C.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x1A, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x18, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x60, (s8)0);
    temp_r10 = gabi::load<u32>(arg0->field_0x0.get() + 0x6C);
    if (gabi::load<f32>(temp_r10 + 0x28) != temp_f31) {
        gabi::store<f32>(temp_r10 + 0x28, temp_f31);
        gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
    }
    gabi::store<f32>(gabi::ea(arg0) + 0x50, temp_f31);
    callRet0 = gabi::call<s32>(0x0226445C, arg1, 1);
    if (callRet0 != 0) {
        gabi::call<void>(0x0226444C, arg1, 1);
    }
    temp_r7 = gabi::load<u32>(arg1 + 0x974);
    gabi::call_ptr<void>(gabi::load<u32>(temp_r7 + 0x10C), arg1, 0x1002C8B0, 0, 0, temp_r7);
    gabi::call<void>(0x022642EC, arg1, 0, g_1002BD28.get());
    gabi::call<void>(0x02264584, arg1, 0, temp_f31);
}

VERIFY(0x022A2734, func_022A2734);
