#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Source02288C40);
PAINTSPLASH_OPAQUE(Inner02288C40);

struct Target02288C40 {
    be<u16> mMarkAndResult0x0;
    be<u8> mKind0x2;
};

PAINTSPLASH_OFFSET(Target02288C40, mMarkAndResult0x0, 0x0);
PAINTSPLASH_OFFSET(Target02288C40, mKind0x2, 0x2);

static void dispatchAndMark02288C40(u32 unusedR3, Source02288C40* source, u32 value, Target02288C40* target)
{
    PAINTSPLASH_FUNC(0x02288C40, void, unusedR3, source, value, target);
    (void)unusedR3;
    Source02288C40* shiftedSource = gabi::at<Source02288C40>(gabi::ea(source) + 4u);
    u32 result = 0;
    if (target->mKind0x2.get() == 0) {
        result = gabi::call<u32>(0x02288C2C, shiftedSource, value);
    } else {
        Inner02288C40* inner = gabi::at<Inner02288C40>(gabi::ea(target) + 4u);
        result = gabi::call<u32>(0x02288C04, shiftedSource, value, inner);
    }
    target->mMarkAndResult0x0 = static_cast<u16>(0x100u | (result & 0xFFu));
}

VERIFY(0x02288C40, dispatchAndMark02288C40);
