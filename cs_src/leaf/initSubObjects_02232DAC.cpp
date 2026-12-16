#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02232DAC);

static void initSubObjects_02232DAC(Object02232DAC* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02232DAC, void, self, arg4, arg5);
    gabi::call<void>(0x02414A6C, self, arg4);
    gabi::call<void>(0x02414A6C, gabi::at<Object02232DAC>(gabi::ea(self) + 0xB0u), arg5);
}

VERIFY(0x02232DAC, initSubObjects_02232DAC);
