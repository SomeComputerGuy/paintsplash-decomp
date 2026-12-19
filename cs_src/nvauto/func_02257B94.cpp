#include "paintsplash.h"
#include "Class_02257B94.h"

static void func_02257B94(Class_02257B94* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02257B94, void, arg0, arg1);
    gabi::call<s32>(0x02263AE4, gabi::ea(arg0), gabi::load<s32>(arg1 + 0x68));
    gabi::call<s32>(0x02263A6C, gabi::ea(arg0), gabi::load<s32>(arg1 + 0x70));
    arg0->field_0x3C5 = (s8)((s8)0);
    gabi::call<s32>(0x02263B54, gabi::ea(arg0), gabi::load<s32>(arg1 + 0x80), gabi::load<s32>(arg1 + 0x90));
    arg0->field_0x48C = gabi::load<f32>(arg1 + 0x8C);
    gabi::call<s32>(0x02263BD0, gabi::ea(arg0), gabi::load<s32>(arg1 + 0x94));
    arg0->field_0x4E0 = gabi::load<f32>(arg1 + 0xA0);
}

VERIFY(0x02257B94, func_02257B94);
