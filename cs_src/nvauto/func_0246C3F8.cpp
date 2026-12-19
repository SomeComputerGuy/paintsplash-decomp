#include "paintsplash.h"
#include "Class_0246C3F8.h"

static void func_0246C3F8(Class_0246C3F8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0246C3F8, void, arg0, arg1, arg2);
    if ((u32)arg2 != (u32)gabi::ea(arg0)) {
        gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(arg2));
        gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(arg2 + 4));
        gabi::store<f32>(gabi::ea(arg0) + 8, gabi::load<f32>(arg2 + 8));
        gabi::store<f32>(gabi::ea(arg0) + 0x10, gabi::load<f32>(arg2 + 0x10));
        gabi::store<f32>(gabi::ea(arg0) + 0x14, gabi::load<f32>(arg2 + 0x14));
        gabi::store<f32>(gabi::ea(arg0) + 0x18, gabi::load<f32>(arg2 + 0x18));
        gabi::store<f32>(gabi::ea(arg0) + 0x20, gabi::load<f32>(arg2 + 0x20));
        gabi::store<f32>(gabi::ea(arg0) + 0x24, gabi::load<f32>(arg2 + 0x24));
        gabi::store<f32>(gabi::ea(arg0) + 0x28, gabi::load<f32>(arg2 + 0x28));
    }
    gabi::store<f32>(gabi::ea(arg0) + 0xC, gabi::fadds_ppc(gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg1)));
    gabi::store<f32>(gabi::ea(arg0) + 0x1C, gabi::fadds_ppc(gabi::load<f32>(arg2 + 0x1C), gabi::load<f32>(arg1 + 4)));
    gabi::store<f32>(gabi::ea(arg0) + 0x2C, gabi::fadds_ppc(gabi::load<f32>(arg2 + 0x2C), gabi::load<f32>(arg1 + 8)));
}

VERIFY(0x0246C3F8, func_0246C3F8);
