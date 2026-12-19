#include "paintsplash.h"
#include "Class_02359BB4.h"

static u8 func_02359BB4(Class_02359BB4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02359BB4, u8, arg0, arg1);
    u8 var_r0;

    var_r0 = 0u;
    if (arg0->field_0x0.get() == gabi::load<f32>(arg1) && arg0->field_0x4.get() == gabi::load<f32>(arg1 + 4) && arg0->field_0x8.get() == gabi::load<f32>(arg1 + 8) && arg0->field_0xC.get() == gabi::load<f32>(arg1 + 0xC) && arg0->field_0x10.get() == gabi::load<f32>(arg1 + 0x10) && arg0->field_0x14.get() == gabi::load<f32>(arg1 + 0x14) && arg0->field_0x18.get() == gabi::load<f32>(arg1 + 0x18) && arg0->field_0x1C.get() == gabi::load<f32>(arg1 + 0x1C) && arg0->field_0x20.get() == gabi::load<f32>(arg1 + 0x20) && arg0->field_0x24.get() == gabi::load<f32>(arg1 + 0x24) && arg0->field_0x28.get() == gabi::load<f32>(arg1 + 0x28) && arg0->field_0x2C.get() == gabi::load<f32>(arg1 + 0x2C) && arg0->field_0x30.get() == gabi::load<f32>(arg1 + 0x30) && arg0->field_0x34.get() == gabi::load<f32>(arg1 + 0x34) && arg0->field_0x38.get() == gabi::load<f32>(arg1 + 0x38) && arg0->field_0x3C.get() == gabi::load<f32>(arg1 + 0x3C) && arg0->field_0x40.get() == gabi::load<f32>(arg1 + 0x40) && arg0->field_0x44.get() == gabi::load<f32>(arg1 + 0x44) && arg0->field_0x48.get() == gabi::load<f32>(arg1 + 0x48) && arg0->field_0x4C.get() == gabi::load<f32>(arg1 + 0x4C) && arg0->field_0x50.get() == gabi::load<f32>(arg1 + 0x50) && arg0->field_0x54.get() == gabi::load<f32>(arg1 + 0x54) && arg0->field_0x58.get() == gabi::load<f32>(arg1 + 0x58) && arg0->field_0x5C.get() == gabi::load<f32>(arg1 + 0x5C) && arg0->field_0x60.get() == gabi::load<f32>(arg1 + 0x60) && arg0->field_0x64.get() == gabi::load<f32>(arg1 + 0x64) && arg0->field_0x68.get() == gabi::load<f32>(arg1 + 0x68) && arg0->field_0x6C.get() == gabi::load<f32>(arg1 + 0x6C)) {
        var_r0 = 1u;
    }
    return var_r0;
}

VERIFY(0x02359BB4, func_02359BB4);
