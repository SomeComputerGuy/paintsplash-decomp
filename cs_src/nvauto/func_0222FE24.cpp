#include "paintsplash.h"
#include "Class_0222F04C.h"

struct Frame_0222FE24 {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0222FE24(Class_0222F04C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222FE24, void, arg0, arg1, arg2, arg3, arg4, farg0);
    gabi::Local<Frame_0222FE24> frame;
    s32 temp_r28;
    s32 temp_r3;
    s32 callRet0;

    temp_r28 = gabi::call<s32>(0x021F09A8, (s32)arg0->field_0x8.get(), arg1, 1);
    callRet0 = gabi::call<s32>(0x02414A40, arg2);
    temp_r3 = gabi::call<s32>(0x0222F78C, gabi::ea(arg0), gabi::load<s32>(callRet0 + 8));
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg2 + 4));
    gabi::call<void>(0x0222FAB0, gabi::ea(arg0), temp_r3, temp_r28, gabi::load<u8>(temp_r28 + 0x48) & 7, (s32)gabi::ea(frame.get()->sp10), arg3, arg4, farg0);
}

VERIFY(0x0222FE24, func_0222FE24);
