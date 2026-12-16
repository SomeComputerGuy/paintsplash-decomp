#include "paintsplash.h"

struct Bytes02287BDC {
    be<u16> mField0x00;
};

PAINTSPLASH_OFFSET(Bytes02287BDC, mField0x00, 0x00);

static void registerResultBytes_02287BDC(u32 unusedArgR3, u32 argumentR4, u32 argumentR5, Bytes02287BDC* outR6)
{
    PAINTSPLASH_FUNC(0x02287BDC, void, unusedArgR3, argumentR4, argumentR5, outR6);
    u32 result = gabi::call<u32>(0x022875CC, argumentR5, argumentR4 + 4u);
    outR6->mField0x00 = (u16)(0x0100u | (result & 0xFFu));
}

VERIFY(0x02287BDC, registerResultBytes_02287BDC);
