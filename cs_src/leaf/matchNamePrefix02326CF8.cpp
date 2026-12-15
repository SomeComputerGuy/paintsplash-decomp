#include "paintsplash.h"

struct Prefix02326CF8 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(Prefix02326CF8, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Prefix02326CF8, mSecond0x04, 0x04);

static u32 matchNamePrefix02326CF8()
{
    PAINTSPLASH_FUNC(0x02326CF8, u32);
    gabi::Local<Prefix02326CF8> prefix;
    u32 result;
    prefix->mFirst0x00 = gabi::load<u32>(0x10038040u), prefix->mSecond0x04 = gabi::load<u32>(0x10038044u), result = gabi::call<u32>(0x0228C124, 1u, 6u);
    if (result == 0u) return 0u;
    for (;;) {
        u32 text = gabi::call<u32>(0x022854E8, result);
        for (u32 index = 0u, remaining = 7u;;) {
            u8 textByte = gabi::load<u8>(text + index), prefixByte = gabi::load<u8>(prefix.a + index);
            if (textByte != prefixByte) {
                break;
            }
            if (textByte == 0u || (remaining -= 1u, index += 1u, remaining) == 0u) return 1u;
        }
        result = gabi::call<u32>(0x0228CA68, result);
        if (result == 0u) return 0u;
    }
}

VERIFY(0x02326CF8, matchNamePrefix02326CF8);
