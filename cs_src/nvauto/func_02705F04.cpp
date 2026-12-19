#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02705F04 {
    u8 sp8[0xC];
};

static void func_02705F04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02705F04, void, arg0);
    gabi::Local<Frame_02705F04> frame;
    s32 temp_r10;
    u32 temp_r7;

    gabi::call<void>(0xC0004708, 0x1018CC48);
    temp_r7 = (arg0 & 0x20 ? 0u : (u32)0x80000000u >> (arg0 & 0x1F)); temp_r10 = (s32)g_1018CC44.get();
    if (!(temp_r10 & temp_r7)) {
        g_1018CC44 = (s32)((s32)(temp_r10 | temp_r7));
        gabi::call<void>(0x027064C0, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02706304, arg0, (s32)g_100CE7D0.get() | 0x400000);
        gabi::call<void>(0x02706368, (s32)g_1018CC44.get());
    }
    gabi::call<void>(0xC00047B0, 0x1018CC48);
}

VERIFY(0x02705F04, func_02705F04);
