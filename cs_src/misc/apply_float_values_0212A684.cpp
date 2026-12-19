#include "paintsplash.h"
#include "Class_0212A684.h"

struct GlobalFloat0212A684 {
    be<f32> mValue;
};

static void applyFloatValues_0212A684(Class_0212A684* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0212A684, void, self, first, second);
    f32 result = gabi::call<f32>(0x02413694, (f32)self->field_0x8C, (f32)self->field_0x94, first, second);
    f32 adjusted = gabi::fsubs_ppc((f32)gabi::at<GlobalFloat0212A684>(0x10016C8C)->mValue, result);
    gabi::call<void>(0x02413A18, adjusted);
}

VERIFY(0x0212A684, applyFloatValues_0212A684);
