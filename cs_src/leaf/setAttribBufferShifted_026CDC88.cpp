#include "paintsplash.h"

static void setAttribBufferShifted_026CDC88(u32 unusedR3, u32 base, u32 unusedR5, u32 index, u32 otherValue)
{
    PAINTSPLASH_FUNC(0x026CDC88, void, unusedR3, base, unusedR5, index, otherValue);
    (void)unusedR3;
    (void)unusedR5;
    u32 stride = 0x80u;
    u32 shiftedMask = 0xFFFFFF80u;
    u32 shift = 7;
    gabi::call<void>(0x026B9BAC, 5u, (otherValue << shift) & shiftedMask, 0u, stride, base + ((index << shift) & shiftedMask));
}

VERIFY(0x026CDC88, setAttribBufferShifted_026CDC88);
