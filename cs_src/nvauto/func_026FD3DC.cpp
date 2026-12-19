#include "paintsplash.h"
#include "Class_026FCABC.h"

static void func_026FD3DC(Class_026FCABC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026FD3DC, void, arg0, arg1);
    u32 temp_r11;

    gabi::store<s32>(arg0->field_0x18.get(), 1);
    gabi::store<s32>(arg0->field_0x18.get() + 4, gabi::load<s32>(arg1 + 4));
    gabi::store<u8>(arg0->field_0x18.get() + 8, arg0->field_0x2E.get());
    gabi::store<s32>(arg0->field_0x18.get() + 0xC, (s32)arg0->field_0x30.get());
    gabi::store<s32>(arg0->field_0x18.get() + 0x10, (s32)arg0->field_0x34.get());
    gabi::store<s32>(arg0->field_0x18.get() + 0x14, (s32)arg0->field_0x30.get());
    gabi::store<s32>(arg0->field_0x18.get() + 0x18, (s32)arg0->field_0x34.get());
    gabi::store<s32>(arg0->field_0x18.get() + 0x1C, gabi::load<s32>(arg1 + 8));
    gabi::store<s32>(arg0->field_0x18.get() + 0x20, gabi::load<s32>(arg1 + 0xC));
    temp_r11 = arg0->field_0x18.get();
    gabi::store<s32>(temp_r11 + 0x24, gabi::load<s32>(temp_r11 + 0x20));
}

VERIFY(0x026FD3DC, func_026FD3DC);
