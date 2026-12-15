#include "paintsplash.h"

static u32 invertFlag_0231FF04(void* self)
{
    PAINTSPLASH_FUNC(0x0231FF04, u32, self);
    return (gabi::call<u32>(0x0231FEDC, self) ^ 1u) & 0xFFu;
}

VERIFY(0x0231FF04, invertFlag_0231FF04);
