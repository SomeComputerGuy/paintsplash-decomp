#include "paintsplash.h"

struct Buffer0202D35C {
    be<u32> mValues[5];
};

struct Locals0202D35C {
    be<u32> mFirst;
    be<u32> mSecond;
    Buffer0202D35C mBuffer;
};

PAINTSPLASH_OFFSET(Locals0202D35C, mSecond, 4);
PAINTSPLASH_OFFSET(Locals0202D35C, mBuffer, 8);

static void initializeWithOptionalSource_0202D35C(u32 self, u32 argument, u32 source, u32 extraSource)
{
    PAINTSPLASH_FUNC(0x0202D35C, void, self, argument, source, extraSource);
    gabi::Local<Locals0202D35C> locals;
    u32 buffer = gabi::ea(&locals->mBuffer);
    if (source) {
        if (extraSource) {
            gabi::call<void>(0x020D55B8, source, gabi::load<u32>(extraSource + 8u), locals.get(), &locals->mSecond);
        }
        gabi::call<void>(0x020FB8E0, buffer, source);
    } else {
        gabi::call<void>(0x020FBB4C, buffer, 0x10003C60u);
    }
    gabi::call<void>(0x0202D2C8, self, buffer, argument, locals->mFirst.get(), locals->mSecond.get());
    gabi::call<void>(0x020FBA7C, buffer, 2u);
}

VERIFY(0x0202D35C, initializeWithOptionalSource_0202D35C);
