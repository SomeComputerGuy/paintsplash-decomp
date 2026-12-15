#include "paintsplash.h"

struct GateNode15F4 {
    u8 _pad0x7[7];
    be<u8> mFlag0x7;
};
PAINTSPLASH_OFFSET(GateNode15F4, mFlag0x7, 0x7);

static u32 openNodeGate022C15F4(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x022C15F4, u32, unused, value);
    auto* node = gabi::call<GateNode15F4*>(0x022C5810, value);
    u32 result = gabi::ea(node);
    if (node->mFlag0x7 == 0) {
        gabi::call<u32>(0x022C45A0, value);
        result = gabi::call<u32>(0x022C534C, value);
    }
    return result;
}

VERIFY(0x022C15F4, openNodeGate022C15F4);
