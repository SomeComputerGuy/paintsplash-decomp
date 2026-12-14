#include "paintsplash.h"

static void setAttribBufferScaled_026CDC68(u32 unusedR3, u32 base, u32 unusedR5, u32 index, u32 otherValue)
{
    PAINTSPLASH_FUNC(0x026CDC68, void, unusedR3, base, unusedR5, index, otherValue);
    (void)unusedR3;
    (void)unusedR5;
    u32 stride = 0xC0u;
    gabi::call<void>(0x026B9BAC, 5u, otherValue * stride, 0u, stride, base + index * stride);
}

VERIFY(0x026CDC68, setAttribBufferScaled_026CDC68);
