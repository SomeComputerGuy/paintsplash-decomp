#include "paintsplash.h"

struct Buffer02028558 {
    be<u32> mValues[5];
};

struct Locals02028558 {
    be<u32> mFirst;
    be<u32> mSecond;
    Buffer02028558 mBuffer;
};

PAINTSPLASH_OFFSET(Locals02028558, mSecond, 4);
PAINTSPLASH_OFFSET(Locals02028558, mBuffer, 8);

static void initializeWithOptionalSource_02028558(u32 self, u32 argument, u32 source, u32 extraSource)
{
    PAINTSPLASH_FUNC(0x02028558, void, self, argument, source, extraSource);
    gabi::Local<Locals02028558> locals;
    u32 buffer = gabi::ea(&locals->mBuffer);
    if (source) {
        if (extraSource) {
            gabi::call<void>(0x020D55B8, source, gabi::load<u32>(extraSource + 8u), locals.get(), &locals->mSecond);
        }
        gabi::call<void>(0x020FB8E0, buffer, source);
    } else {
        gabi::call<void>(0x020FBB4C, buffer, 0x10003774u);
    }
    gabi::call<void>(0x020284D4, self, buffer, argument, locals->mFirst.get(), locals->mSecond.get());
    gabi::call<void>(0x020FBA7C, buffer, 2u);
}

VERIFY(0x02028558, initializeWithOptionalSource_02028558);
