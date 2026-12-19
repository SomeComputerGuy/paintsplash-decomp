#include "paintsplash.h"
#include "Class_022DE3DC.h"
#include "g_globals.h"

struct Frame_022DE3DC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_022DE3DC(Class_022DE3DC* arg0)
{
    PAINTSPLASH_FUNC(0x022DE3DC, s32, arg0);
    gabi::Local<Frame_022DE3DC> frame;
    s32 temp_r29;

    temp_r29 = gabi::ea(arg0) + 0x978;
    if (((s32)arg0->field_0x978.get() | (s32)arg0->field_0x97C.get()) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0 && (gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 4)), gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x978.get()), gabi::call<s32>(0x0211B634, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8)) == 0 != 0) || ((s32)arg0->field_0x978.get() | gabi::load<s32>(temp_r29 + 4)) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0 && (s32)gabi::load<u8>(gabi::call<s32>(0x02414A40, temp_r29) + 0xA1) == 0 && (gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x978.get()), gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r29 + 4)), gabi::call<s32>(0x0211B9C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 0) == 0 != 0)) {
        return 0;
    }
    return gabi::call<s32>(0x022685A4, gabi::ea(arg0));
}

VERIFY(0x022DE3DC, func_022DE3DC);
