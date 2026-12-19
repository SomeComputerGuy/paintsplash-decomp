#include "paintsplash.h"
#include "Class_0224FC7C.h"

struct GlobalFloat0224FDCC {
    be<f32> mValue;
};

static void initFromGlobalFloat_0224FDCC(Class_0224FC7C* self)
{
    PAINTSPLASH_FUNC(0x0224FDCC, void, self);
    f32 value = gabi::at<GlobalFloat0224FDCC>(0x10029E9C)->mValue;
    self->field_0x14 = 0; self->field_0xC_f32 = value; self->field_0x0 = 0; self->field_0x10_f32 = value; self->field_0x1 = 0; self->field_0x4_f32 = value; self->field_0x8_f32 = value;
}

VERIFY(0x0224FDCC, initFromGlobalFloat_0224FDCC);
