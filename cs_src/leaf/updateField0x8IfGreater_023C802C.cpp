#include "paintsplash.h"
#include "Class_023C802C.h"

static void updateField0x8IfGreater_023C802C(Class_023C802C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023C802C, void, self, value);
    gabi::NativeFrame<0x18> frame;
    gabi::store<u32>(frame.sp() + 8u, value);
    u32 loaded = gabi::load<u32>(frame.sp() + 8u);
    if (((loaded ^ (u32)self->field_0x8) & 0x80000000u) != 0 ? (loaded & 0x80000000u) == 0 : (loaded != (u32)self->field_0x8 && ((loaded - (u32)self->field_0x8) & 0x80000000u) == 0)) self->field_0x8 = loaded;
}

VERIFY(0x023C802C, updateField0x8IfGreater_023C802C);
