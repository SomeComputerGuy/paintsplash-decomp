#include "paintsplash.h"

static u32 forwardTo0269660C_026E2A7C(u32 self, u32 node)
{
    PAINTSPLASH_FUNC(0x026E2A7C, u32, self, node);
    return gabi::call<u32>(0x0269660C, self + 0xCu, node + 0x288u);
}

VERIFY(0x026E2A7C, forwardTo0269660C_026E2A7C);
