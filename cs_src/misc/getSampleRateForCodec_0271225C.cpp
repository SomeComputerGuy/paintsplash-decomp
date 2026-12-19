#include "paintsplash.h"
#include "Class_0271225C.h"

static u32 getSampleRateForCodec_0271225C(Class_0271225C* self)
{
    PAINTSPLASH_FUNC(0x0271225C, u32, self);
    u32 codec = self->mCodec0x58, result = 0;
    if (codec == 0x6D703461u) {
        result = gabi::call<u32>(0x0272C550, self->field_0x68.get());
    } else if (codec == 0x73616D72u) {
        result = 0x1F40u;
    } else if (codec == 0x756C6177u) {
        result = gabi::load<u16>(self->field_0x74.get() + 0x4Au);
    }
    return result;
}

VERIFY(0x0271225C, getSampleRateForCodec_0271225C);
