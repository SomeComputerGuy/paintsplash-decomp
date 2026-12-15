#include "paintsplash.h"

struct Out026F23E0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mFlag0xC;
};

PAINTSPLASH_OFFSET(Out026F23E0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Out026F23E0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out026F23E0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Out026F23E0, mFlag0xC, 0xC);

static void registerValue_026F23E0(Out026F23E0* out, u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x026F23E0, void, out, value, flag);
    if (value == 0u) {
        return;
    }
    if (gabi::call<u32>(0x026F22A0, value) == 0u) {
        return;
    }
    out->mField0x0 = value;
    u32 nested = gabi::call<u32>(0x026F2330, value);
    out->mField0x4 = nested + 8u, out->mFlag0xC = 1u, out->mField0x8 = 0u;
    if (flag == 0u) {
        return;
    }
    if (gabi::call<u32>(0x026F2380, out) == 0u) {
        return;
    }
    u32 tail = gabi::call<u32>(0x026F2358, (u32)out->mField0x0);
    out->mField0x8 = value + tail + 4u;
}

VERIFY(0x026F23E0, registerValue_026F23E0);
