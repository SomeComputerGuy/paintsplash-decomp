#include "paintsplash.h"
#include "Class_021B77B0.h"

static void func_021B77B0(Class_021B77B0* arg0)
{
    PAINTSPLASH_FUNC(0x021B77B0, void, arg0);
    u32 temp_r0;

    gabi::store<s32>(gabi::ea(arg0) + 0x2B98, (s32)arg0->field_0x84.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B7C, (s32)arg0->field_0x50.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B90, (s32)arg0->field_0x70.get());
    temp_r0 = arg0->field_0x120.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x2BA8, (s8)(temp_r0 >> 1 & 1));
    gabi::store<f32>(gabi::ea(arg0) + 0x2BA4, arg0->field_0x90.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B9C, (s32)arg0->field_0x88.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B84, (s32)arg0->field_0x7C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B78, (s32)arg0->field_0x4C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B80, (s32)arg0->field_0x78.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B8C, (s32)arg0->field_0x6C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B94, (s32)arg0->field_0x74.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2BA0, (s32)arg0->field_0x8C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2B74, (s32)arg0->field_0x48.get());
    gabi::store<s8>(gabi::ea(arg0) + 0x2BA9, (s8)(temp_r0 >> 9 & 1));
    gabi::store<s32>(gabi::ea(arg0) + 0x2B88, (s32)arg0->field_0x80.get());
}

VERIFY(0x021B77B0, func_021B77B0);
