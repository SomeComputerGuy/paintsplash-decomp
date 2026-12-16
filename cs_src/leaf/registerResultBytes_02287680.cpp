#include "paintsplash.h"

struct Bytes02287680 {
    be<u16> mField0x00;
};

PAINTSPLASH_OFFSET(Bytes02287680, mField0x00, 0x00);

static void registerResultBytes_02287680(u32 unusedArgR3, u32 argumentR4, u32 argumentR5, Bytes02287680* outR6)
{
    PAINTSPLASH_FUNC(0x02287680, void, unusedArgR3, argumentR4, argumentR5, outR6);
    u32 result = gabi::call<u32>(0x0228766C, argumentR4 + 4u, argumentR5);
    outR6->mField0x00 = (u16)(0x0100u | (result & 0xFFu));
}

VERIFY(0x02287680, registerResultBytes_02287680);
