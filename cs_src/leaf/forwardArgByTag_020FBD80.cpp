#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self020FBD80);

struct Arg020FBD80 {
    be<u32> mTag0x0;
    be<u32> mValue0x4;
};

PAINTSPLASH_OFFSET(Arg020FBD80, mTag0x0, 0x0);
PAINTSPLASH_OFFSET(Arg020FBD80, mValue0x4, 0x4);

static Self020FBD80* forwardArgByTag_020FBD80(Self020FBD80* self, Arg020FBD80* arg)
{
    PAINTSPLASH_FUNC(0x020FBD80, Self020FBD80*, self, arg);
    u32 tag = arg->mTag0x0;
    if (tag > 11u)
        gabi::call<void>(0x020FB848, self, arg->mValue0x4.get(), tag);
    else
        gabi::call<void>(0x020FB848, self, &arg->mValue0x4, tag);
    return self;
}

VERIFY(0x020FBD80, forwardArgByTag_020FBD80);
