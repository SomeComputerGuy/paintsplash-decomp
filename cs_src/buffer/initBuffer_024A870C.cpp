#include "paintsplash.h"

struct Buffer024A870C {
    be<u8> mData0x00[0x19];
    u8 _pad0x19[0x03];
    be<u8> mField0x1C;
};

PAINTSPLASH_OFFSET(Buffer024A870C, mField0x1C, 0x1C);

static void initBuffer_024A870C(Buffer024A870C* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x024A870C, void, buffer, value);
    if (buffer == nullptr) {
        buffer = gabi::call<Buffer024A870C*>(0x02413DAC, 0x20u);
        if (buffer == nullptr)
            return;
    }
    for (u32 i = 0u; i < 0x19u; i++)
        buffer->mData0x00[i] = 0u;
    buffer->mField0x1C = (u8)value;
}

VERIFY(0x024A870C, initBuffer_024A870C);
