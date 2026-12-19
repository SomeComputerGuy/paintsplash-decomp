#include "paintsplash.h"
#include "Class_0259F2D8.h"

static void func_0259F2D8(Class_0259F2D8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0259F2D8, void, arg0, arg1, arg2, arg3);
    gabi::store<f32>(arg1, gabi::load<f32>(arg0->field_0x4.get() + 0x50));
    gabi::store<f32>(arg2, gabi::load<f32>(arg0->field_0x4.get() + 0x54));
    gabi::store<f32>(arg3, gabi::load<f32>(arg0->field_0x4.get() + 0x58));
}

VERIFY(0x0259F2D8, func_0259F2D8);
