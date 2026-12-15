#include "paintsplash.h"

static u32 invertFlag_023201C8(void* self)
{
    PAINTSPLASH_FUNC(0x023201C8, u32, self);
    return (gabi::call<u32>(0x02320118, self) ^ 1u) & 0xFFu;
}

VERIFY(0x023201C8, invertFlag_023201C8);
