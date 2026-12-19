#include "paintsplash.h"
#include "Class_100282C8.h"

static u8 func_0222CF90(Class_100282C8* arg0)
{
    PAINTSPLASH_FUNC(0x0222CF90, u8, arg0);
    u32 temp_r31;

    if ((s32)arg0->field_0x9C.get() != 0) {
        temp_r31 = arg0->field_0x60.get();
        gabi::call<s32>(0x021C6874, gabi::ea(arg0) + 0x9C, gabi::call<s32>(0x02379F54, (s32)arg0->field_0x7C.get()), gabi::load<f32>(temp_r31 + 0x20), gabi::load<f32>(temp_r31 + 0x24), gabi::load<f32>(temp_r31 + 0x28));
        return arg0->field_0x9D.get();
    }
    return 0u;
}

VERIFY(0x0222CF90, func_0222CF90);
