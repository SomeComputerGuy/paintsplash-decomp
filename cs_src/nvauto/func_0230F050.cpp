#include "paintsplash.h"
#include "Class_0230F3E4.h"
#include "g_globals.h"

struct Frame_0230F050 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0230F050(Class_0230F3E4* arg0)
{
    PAINTSPLASH_FUNC(0x0230F050, void, arg0);
    gabi::Local<Frame_0230F050> frame;
    f32 temp_f31;
    s32 temp_r3;
    u32 temp_r7;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r6;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        gabi::call<void>(0x0232B3C4, temp_r3, 0);
        temp_f31 = g_10036548.get();
        gabi::call<void>(0x02263498, temp_r3, temp_f31);
        gabi::call<void>(0x0231F6EC, temp_r3, 1, 1);
        temp_r3_2 = (u32)gabi::call<s32>(0x0225A598, temp_r3);
        temp_r6 = gabi::load<u32>(temp_r3_2 + 0x24);
        temp_r7 = gabi::load<u32>(temp_r6 + 0xB4);
        temp_r3_3 = gabi::call_ptr<u32>(temp_r7, temp_r3_2, 1, 1, temp_r6, temp_r7, temp_f31);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_3 + 0x9C));
        temp_r3_4 = (u32)gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_4 + 0x28)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_4 + 0x2C));
        gabi::call<void>(0x025A3A04, (s32)gabi::ea(frame.get()->sp10), 0x10036554, 0x1003656C, 0, 0x21, temp_f31, temp_f31, g_10036550.get());
        arg0->mKind0xC = 2;
    }
}

VERIFY(0x0230F050, func_0230F050);
