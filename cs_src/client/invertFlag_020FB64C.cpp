#include "paintsplash.h"

static u32 invertFlag_020FB64C(void* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x020FB64C, u32, self, arg);
    return (gabi::call<u32>(0x020FB594, self, arg) ^ 1u) & 0xFFu;
}

VERIFY(0x020FB64C, invertFlag_020FB64C);
