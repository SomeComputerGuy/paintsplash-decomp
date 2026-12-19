#include "paintsplash.h"
#include "g_globals.h"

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
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::call<void>(0x021C5494, temp_r31 + 0x210, g_1005B0D4.get());
}

VERIFY(0x024C0634, func_024C0634);
