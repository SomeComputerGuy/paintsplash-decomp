#include "paintsplash.h"

struct Object0212A684 {
    u8 _pad0x8C[0x8C];
    be<f32> mField0x8C;
    u8 _pad0x90[4];
    be<f32> mField0x94;
};

struct GlobalFloat0212A684 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Object0212A684, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Object0212A684, mField0x94, 0x94);

static void applyFloatValues_0212A684(Object0212A684* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0212A684, void, self, first, second);
    f32 result = gabi::call<f32>(0x02413694, (f32)self->mField0x8C, (f32)self->mField0x94, first, second);
    f32 adjusted = gabi::fsubs_ppc((f32)gabi::at<GlobalFloat0212A684>(0x10016C8C)->mValue, result);
    gabi::call<void>(0x02413A18, adjusted);
}

VERIFY(0x0212A684, applyFloatValues_0212A684);
