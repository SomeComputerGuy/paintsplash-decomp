#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Source02288AC4);
PAINTSPLASH_OPAQUE(Inner02288AC4);

struct Target02288AC4 {
    be<u16> mMarkAndResult0x0;
    be<u8> mKind0x2;
};

PAINTSPLASH_OFFSET(Target02288AC4, mMarkAndResult0x0, 0x0);
PAINTSPLASH_OFFSET(Target02288AC4, mKind0x2, 0x2);

static void dispatchAndMark02288AC4(u32 unusedR3, Source02288AC4* source, u32 value, Target02288AC4* target)
{
    PAINTSPLASH_FUNC(0x02288AC4, void, unusedR3, source, value, target);
    (void)unusedR3;
    Source02288AC4* shiftedSource = gabi::at<Source02288AC4>(gabi::ea(source) + 4u);
    u32 result = 0;
    if (target->mKind0x2.get() == 0) {
        result = gabi::call<u32>(0x02288AB0, shiftedSource, value);
    } else {
        Inner02288AC4* inner = gabi::at<Inner02288AC4>(gabi::ea(target) + 4u);
        result = gabi::call<u32>(0x02288A9C, shiftedSource, value, inner);
    }
    target->mMarkAndResult0x0 = static_cast<u16>(0x100u | (result & 0xFFu));
}

VERIFY(0x02288AC4, dispatchAndMark02288AC4);
