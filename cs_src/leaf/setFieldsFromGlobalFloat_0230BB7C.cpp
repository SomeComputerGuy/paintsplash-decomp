#include "paintsplash.h"
#include "Class_0230BC58.h"

struct StaticFloatSlot0230BB7C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot0230BB7C, mValue, 0);

static void setFieldsFromGlobalFloat_0230BB7C(Class_0230BC58* self)
{
    PAINTSPLASH_FUNC(0x0230BB7C, void, self);
    self->field_0xC = 3; self->field_0x10 = gabi::at<StaticFloatSlot0230BB7C>(0x100361A8)->mValue;
}

VERIFY(0x0230BB7C, setFieldsFromGlobalFloat_0230BB7C);
