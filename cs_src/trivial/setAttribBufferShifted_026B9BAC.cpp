#include "paintsplash.h"

static void setAttribBufferShifted_026B9BAC(u32 index, u32 stride, u32 unusedR5, u32 size, u32 data)
{
    PAINTSPLASH_FUNC(0x026B9BAC, void, index, stride, unusedR5, size, data);
    gabi::call<void>(0xC0004FB8, index, stride, size, data);
}

VERIFY(0x026B9BAC, setAttribBufferShifted_026B9BAC);
