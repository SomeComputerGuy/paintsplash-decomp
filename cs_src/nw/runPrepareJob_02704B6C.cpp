#include "paintsplash.h"

struct StreamLoader02704B6C;

struct StreamLoaderJob02704B6C {
    u8 _pad0x38[0x38];
    gptr<StreamLoader02704B6C> mArgument;
};

PAINTSPLASH_OFFSET(StreamLoaderJob02704B6C, mArgument, 0x38);

struct StreamLoader02704B6C {
    u8 _pad0x2F[0x2F];
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(StreamLoader02704B6C, mFlag, 0x2F);

static void runPrepareJob_02704B6C(StreamLoaderJob02704B6C* self)
{
    PAINTSPLASH_FUNC(0x02704B6C, void, self);
    StreamLoader02704B6C* loader = self->mArgument;
    if (gabi::call<u32>(0x026FCB24, loader)) {
        loader = self->mArgument;
        gabi::call<void>(0x026FD62C, loader);
        return;
    }
    loader = self->mArgument;
    if (!*gabi::at<be<u8>>(gabi::ea(loader) + 0x2F)) {
        gabi::call<void>(0x026FCABC, loader);
        return;
    }
    gabi::call<void>(0x0274F2DC, STR(0x100ABC90), 0x12F, STR(0x100ABCA8));
    loader = self->mArgument;
    gabi::call<void>(0x026FD62C, loader);
}

VERIFY(0x02704B6C, runPrepareJob_02704B6C);
