#include "paintsplash.h"

static u32 invertFlag_020A78B8(void* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x020A78B8, u32, self, arg);
    return (gabi::call<u32>(0x020A782C, self, arg) ^ 1u) & 0xFFu;
}

VERIFY(0x020A78B8, invertFlag_020A78B8);
