#include "paintsplash.h"
#include "Class_022692E4.h"
#include "g_globals.h"

static void func_022C97EC(Class_022692E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C97EC, void, arg0, arg1);
    f32 temp_f31;

    gabi::store<s32>(gabi::ea(arg0) + 0x978, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x9C4, gabi::ea(arg0) + 0x97C); gabi::store<s32>(gabi::ea(arg0) + 0x9C8, 1); gabi::store<s32>(gabi::ea(arg0) + 0x9D0, 1); gabi::store<s32>(gabi::ea(arg0) + 0x9CC, 0x10031C14);
    gabi::store<s32>(gabi::ea(arg0) + 0x994, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x97C, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x980, gabi::load<s32>(arg1 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0x9C0, gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x022637F0, gabi::ea(arg0), gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x528, (s32)arg0->field_0x528.get() | 0x20);
    gabi::store<s32>(gabi::ea(arg0) + 0x538, (s32)arg0->field_0x538.get() | 0x14);
    gabi::call<void>(0x0226F40C, gabi::ea(arg0) + 0x67C, gabi::ea(arg0) + 0x994);
    temp_f31 = g_10031C20.get();
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0xB4), gabi::ea(arg0), temp_f31, temp_f31, temp_f31);
    gabi::call<void>(0x02261DA8, gabi::ea(arg0), temp_f31);
    gabi::call<void>(0x022631D0, gabi::ea(arg0), temp_f31);
    gabi::call<void>(0x022631FC, gabi::ea(arg0), temp_f31);
    gabi::call<void>(0x02263228, gabi::ea(arg0), temp_f31);
    gabi::call<void>(0x02264E74, gabi::ea(arg0), 9);
    gabi::call<void>(0x02268A1C, gabi::ea(arg0), gabi::load<s32>(arg1), 1);
}

VERIFY(0x022C97EC, func_022C97EC);
