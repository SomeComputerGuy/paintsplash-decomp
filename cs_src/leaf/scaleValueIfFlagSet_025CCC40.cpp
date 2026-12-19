#include "paintsplash.h"
#include "Class_10088290.h"

static f32 scaleValueIfFlagSet_025CCC40(Class_10088290* self)
{
    PAINTSPLASH_FUNC(0x025CCC40, f32, self);
    u32 flag = self->field_0x72.get();
    f32 value = gabi::call<f32>(0x025D48E0, self);
    if (flag == 0u) return value;
    return gabi::fmuls_ppc(value, gabi::load<f32>(self->field_0xC4.get() + 0x84u));
}

VERIFY(0x025CCC40, scaleValueIfFlagSet_025CCC40);
