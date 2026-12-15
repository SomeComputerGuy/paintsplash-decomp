#include "paintsplash.h"

static u32 invertFlag_0232006C(void* self)
{
    PAINTSPLASH_FUNC(0x0232006C, u32, self);
    return (gabi::call<u32>(0x0231FEDC, self) ^ 1u) & 0xFFu;
}

VERIFY(0x0232006C, invertFlag_0232006C);
