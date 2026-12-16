#include "paintsplash.h"

struct Self0271225C {
    u8 _pad0x58[0x58];
    be<u32> mCodec0x58;
    u8 _pad0x68[0x68 - 0x5C];
    be<u32> mField0x68;
    u8 _pad0x74[0x74 - 0x6C];
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Self0271225C, mCodec0x58, 0x58);
PAINTSPLASH_OFFSET(Self0271225C, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Self0271225C, mField0x74, 0x74);

static u32 getSampleRateForCodec_0271225C(Self0271225C* self)
{
    PAINTSPLASH_FUNC(0x0271225C, u32, self);
    u32 codec = self->mCodec0x58, result = 0;
    if (codec == 0x6D703461u) {
        result = gabi::call<u32>(0x0272C550, self->mField0x68.get());
    } else if (codec == 0x73616D72u) {
        result = 0x1F40u;
    } else if (codec == 0x756C6177u) {
        result = gabi::load<u16>(self->mField0x74.get() + 0x4Au);
    }
    return result;
}

VERIFY(0x0271225C, getSampleRateForCodec_0271225C);
