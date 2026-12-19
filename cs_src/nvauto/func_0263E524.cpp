#include "paintsplash.h"
#include "Class_0263E524.h"

static void func_0263E524(Class_0263E524* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263E524, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x6C, (s32)arg0->field_0x8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x78, (s32)arg0->field_0x14.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x74, (s32)arg0->field_0x10.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x88, (s32)arg0->field_0x24.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x80, (s32)arg0->field_0x1C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x7C, (s32)arg0->field_0x18.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x90, (s32)arg0->field_0x2C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x84, (s32)arg0->field_0x20.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x70, (s32)arg0->field_0xC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x8C, (s32)arg0->field_0x28.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x68, (s32)arg0->field_0x4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x64, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x94, (s32)arg0->field_0x30.get());
}

VERIFY(0x0263E524, func_0263E524);
