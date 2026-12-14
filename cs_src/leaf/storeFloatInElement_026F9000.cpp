#include "paintsplash.h"

static void storeFloatInElement_026F9000(u32 baseAddress, u32 index, u32 subIndex, f32 value)
{
    PAINTSPLASH_FUNC(0x026F9000, void, baseAddress, index, subIndex, value);
    gabi::store<f32>(baseAddress + 0x14Cu + index * 0x50u + ((subIndex << 2) & 0xFFFFFFFCu) + 0x44u, value);
}

VERIFY(0x026F9000, storeFloatInElement_026F9000);
