#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026B80DC);

static u32 findByName026B80DC(Object026B80DC* self)
{
    PAINTSPLASH_FUNC(0x026B80DC, u32, self);
    return gabi::call<u32>(0x026BA190, gabi::at<Object026B80DC>(gabi::ea(self) + 0x614u), gabi::at<Object026B80DC>(gabi::ea(self) + 0x204u), 0x100A6B0Cu, 5u);
}

VERIFY(0x026B80DC, findByName026B80DC);
