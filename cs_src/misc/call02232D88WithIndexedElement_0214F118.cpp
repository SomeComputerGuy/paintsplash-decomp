#include "paintsplash.h"

struct Global0214F118 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mArrayBase0x2EC;
    be<u8> mIndex0x2F0;
};

PAINTSPLASH_OFFSET(Global0214F118, mArrayBase0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Global0214F118, mIndex0x2F0, 0x2F0);

static void call02232D88WithIndexedElement_0214F118(u32 unusedR3, u32 argument)
{
    PAINTSPLASH_FUNC(0x0214F118, void, unusedR3, argument);
    (void)unusedR3;
    u32 globalAddress = *gabi::at<be<u32>>(0x100B5F28u & ~3u);
    Global0214F118* globalObject = gabi::at<Global0214F118>(globalAddress);
    u32 index = globalObject->mIndex0x2F0, base = globalObject->mArrayBase0x2EC;
    u32 elementAddress = base + index * 0xE8u;
    gabi::call<void>(0x02232D88, elementAddress, argument, 0u);
}

VERIFY(0x0214F118, call02232D88WithIndexedElement_0214F118);
