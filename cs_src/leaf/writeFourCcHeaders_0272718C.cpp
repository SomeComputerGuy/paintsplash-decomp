#include "paintsplash.h"

struct Target0272718C {
    be<u32> mMdhd;
    u8 _pad0x04[0x04];
    be<u32> mPtrToSelfPlus0x258;
    be<u32> mHdlr;
    u8 _pad0x10[0x04];
    be<u32> mPtrToSelfPlus0x2B8;
    be<u32> mMinf;
    u8 _pad0x1C[0x04];
    be<u32> mPtrToSelfPlus0x48;
};

struct Object0272718C {
    u8 _pad0x30[0x30];
    gptr<Target0272718C> mTarget;
};

PAINTSPLASH_OFFSET(Target0272718C, mMdhd, 0x00);
PAINTSPLASH_OFFSET(Target0272718C, mPtrToSelfPlus0x258, 0x08);
PAINTSPLASH_OFFSET(Target0272718C, mHdlr, 0x0C);
PAINTSPLASH_OFFSET(Target0272718C, mPtrToSelfPlus0x2B8, 0x14);
PAINTSPLASH_OFFSET(Target0272718C, mMinf, 0x18);
PAINTSPLASH_OFFSET(Target0272718C, mPtrToSelfPlus0x48, 0x20);
PAINTSPLASH_OFFSET(Object0272718C, mTarget, 0x30);

static void writeFourCcHeaders_0272718C(Object0272718C* self)
{
    PAINTSPLASH_FUNC(0x0272718C, void, self);
    Target0272718C* target = self->mTarget.get();
    target->mMdhd = 0x6D646864u; target->mPtrToSelfPlus0x258 = gabi::ea(self) + 0x258u; target->mHdlr = 0x68646C72u; target->mMinf = 0x6D696E66u; target->mPtrToSelfPlus0x2B8 = gabi::ea(self) + 0x2B8u; target->mPtrToSelfPlus0x48 = gabi::ea(self) + 0x48u;
}

VERIFY(0x0272718C, writeFourCcHeaders_0272718C);
