#include "paintsplash.h"

struct FormatTagSelf0271220C {
    u8 _pad0x0[0x58];
    be<u32> mTag0x58;
    u8 _pad0x5C[0x74 - 0x5C];
    be<u32> mData0x74;
};

PAINTSPLASH_OFFSET(FormatTagSelf0271220C, mTag0x58, 0x58);
PAINTSPLASH_OFFSET(FormatTagSelf0271220C, mData0x74, 0x74);

static u32 getFormatValue_0271220C(FormatTagSelf0271220C* self)
{
    PAINTSPLASH_FUNC(0x0271220C, u32, self);
    u32 tag = self->mTag0x58;
    if (tag == 0x6D703461u) {
        return 0x10u;
    }
    if (tag == 0x73616D72u) {
        return 0x10u;
    }
    if (tag == 0x756C6177u) {
        return gabi::load<u16>(self->mData0x74 + 0x4Eu);
    }
    return 0;
}

VERIFY(0x0271220C, getFormatValue_0271220C);
