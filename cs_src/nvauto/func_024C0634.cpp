#include "paintsplash.h"

struct Frame_024C0634 {
    u8 sp10[0x14];
};

static void func_024C0634(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024C0634, void, arg0, arg1);
    gabi::Local<Frame_024C0634> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x021AE944, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp10), arg1);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
    temp_r31 = gabi::call<s32>(0x021349C0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::call<void>(0x021C5494, temp_r31 + 0x210, gabi::load<f32>(0x1005B0D4u));
}

VERIFY(0x024C0634, func_024C0634);
