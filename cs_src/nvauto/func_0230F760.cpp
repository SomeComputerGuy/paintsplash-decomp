#include "paintsplash.h"
#include "Class_0230F760.h"
#include "g_globals.h"

struct Frame_0230F760 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0xC];
};

static void func_0230F760(Class_0230F760* arg0)
{
    PAINTSPLASH_FUNC(0x0230F760, void, arg0);
    gabi::Local<Frame_0230F760> frame;
    s32 temp_r3;

    gabi::call<void>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x022FC36C, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x022FF588, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x02301AD8, (s32)gabi::cpu->r[3], g_10036670.get());
    gabi::call<void>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x02300D68, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x02306AC4, gabi::ea(arg0));
    gabi::call<void>(0x0230C8C0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F04.get(), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<s32>(gabi::ea(frame.get()->sp10))) {
            gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x02263A50, (s32)gabi::cpu->r[3]);
        }
    }
    gabi::call<void>(0x022E10E4, 0);
    arg0->field_0xC = 0;
}

VERIFY(0x0230F760, func_0230F760);
