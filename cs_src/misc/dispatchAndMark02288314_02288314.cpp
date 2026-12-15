#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Source02288314);
PAINTSPLASH_OPAQUE(Inner02288314);

struct Target02288314 {
    be<u16> mStatus0x0;
    be<u8> mKind0x2;
};

PAINTSPLASH_OFFSET(Target02288314, mStatus0x0, 0x0);
PAINTSPLASH_OFFSET(Target02288314, mKind0x2, 0x2);

static void dispatchAndMark02288314(u32 unusedR3, Source02288314* source, u32 value, Target02288314* target)
{
    PAINTSPLASH_FUNC(0x02288314, void, unusedR3, source, value, target);
    (void)unusedR3;
    Source02288314* shiftedSource = gabi::at<Source02288314>(gabi::ea(source) + 4u);
    u32 result = 0;
    if (target->mKind0x2.get() == 0) {
        result = gabi::call<u32>(0x02288300, shiftedSource, value);
    } else {
        Inner02288314* inner = gabi::at<Inner02288314>(gabi::ea(target) + 4u);
        result = gabi::call<u32>(0x022882D8, shiftedSource, value, inner);
    }
    target->mStatus0x0 = static_cast<u16>(0x100u | (result & 0xFFu));
}

VERIFY(0x02288314, dispatchAndMark02288314);
