#include "paintsplash.h"
#include "Class_026765A8.h"

static void func_026765A8(Class_026765A8* arg0)
{
    PAINTSPLASH_FUNC(0x026765A8, void, arg0);
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp14 = (s32)arg0->field_0x18.get(); sp8 = (s32)arg0->field_0xC.get(); spC = (s32)arg0->field_0x10.get(); sp10 = (s32)arg0->field_0x14.get(); sp18 = (s32)arg0->field_0x1C.get(); sp1C = (s32)arg0->field_0x20.get();
    gabi::call<void>(0x0267655C, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, sp1C); gabi::store<s32>(gabi::ea(arg0) + 0x20, sp10); gabi::store<s32>(gabi::ea(arg0) + 0x28, sp18); gabi::store<s32>(gabi::ea(arg0) + 0x24, sp14); gabi::store<s32>(gabi::ea(arg0) + 0x18, sp8); gabi::store<s32>(gabi::ea(arg0) + 0x1C, spC);
}

VERIFY(0x026765A8, func_026765A8);
