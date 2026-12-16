#include "paintsplash.h"

struct ReplaceHolder02385700 {
    u8 _pad0x108[0x108];
    be<u32> mCurrent;
};

struct NotifyTarget02385700 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunction;
};

struct NotifyMiddle02385700 {
    u8 _pad0x30[0x30];
    gptr<NotifyTarget02385700> mTarget;
};

PAINTSPLASH_OFFSET(ReplaceHolder02385700, mCurrent, 0x108);
PAINTSPLASH_OFFSET(NotifyMiddle02385700, mTarget, 0x30);
PAINTSPLASH_OFFSET(NotifyTarget02385700, mFunction, 0x2C);

static u32 replaceAndNotify_02385700(ReplaceHolder02385700* self, NotifyMiddle02385700* replacement)
{
    PAINTSPLASH_FUNC(0x02385700, u32, self, replacement);
    u32 previous = self->mCurrent; self->mCurrent = gabi::ea(replacement); u32 fn = replacement->mTarget->mFunction; gabi::call_ptr<void>(fn, gabi::ea(replacement), previous);
    return previous;
}

VERIFY(0x02385700, replaceAndNotify_02385700);
