#include "paintsplash.h"

PAINTSPLASH_OPAQUE(NodeObject027245FC);
PAINTSPLASH_OPAQUE(Object027245FC);

struct SelfObject027245FC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SelfObject027245FC, mField0x14, 0x14);

static s32 checkNodeFields_027245FC(SelfObject027245FC* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x027245FC, s32, self, second, third);
    u32 maskedSecond = ((second << 2) | (second >> 30)) & ~3u, resolved = gabi::call<u32>(0x0270A800, third);
    u32 maskedResolved = ((resolved << 2) | (resolved >> 30)) & ~3u;
    u32 entryOffset = gabi::load<u32>(gabi::ea(self) + maskedResolved + 4u);
    NodeObject027245FC* node = gabi::at<NodeObject027245FC>(gabi::load<u32>(maskedSecond + entryOffset));
    if (!node) return 0;
    s32 firstField = (s32)gabi::load<u32>(gabi::ea(node)), secondField = (s32)gabi::load<u32>(gabi::ea(node) + 4u);
    if (firstField == -1 && secondField == -1) return 0;
    if (second + 1u != self->mField0x14.get()) return 1; u32 thirdField = gabi::load<u32>(gabi::ea(node) + 8u), fourthField = gabi::load<u32>(gabi::ea(node) + 0xCu);
    if ((thirdField | fourthField) != 0) return 1;
    return 0;
}

VERIFY(0x027245FC, checkNodeFields_027245FC);
