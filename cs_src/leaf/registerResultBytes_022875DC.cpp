#include "paintsplash.h"

struct Bytes022875DC {
    be<u16> mField0x00;
};

PAINTSPLASH_OFFSET(Bytes022875DC, mField0x00, 0x00);

static void registerResultBytes_022875DC(u32 unusedArgR3, u32 argumentR4, u32 argumentR5, Bytes022875DC* outR6)
{
    PAINTSPLASH_FUNC(0x022875DC, void, unusedArgR3, argumentR4, argumentR5, outR6);
    u32 result = gabi::call<u32>(0x022875CC, argumentR4 + 4u, argumentR5);
    outR6->mField0x00 = (u16)(0x0100u | (result & 0xFFu));
}

VERIFY(0x022875DC, registerResultBytes_022875DC);
