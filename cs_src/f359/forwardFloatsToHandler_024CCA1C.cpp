#include "paintsplash.h"

struct Pair024CCA1C {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

struct Quad024CCA1C {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
    be<u32> mThird0x08;
    be<u32> mFourth0x0C;
};

static void forwardFloatsToHandler_024CCA1C(u32 self, u32 arg, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024CCA1C, void, self, arg, first, second, third);
    u32 lookedUp = gabi::call<u32>(0x02414A40, self);
    u32 context = gabi::call<u32>(0x021348B0, lookedUp);
    u32 globalResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Pair024CCA1C> pair;
    gabi::call<void>(0x021AE9C0, context, pair.get(), arg, globalResult);
    gabi::Local<Quad024CCA1C> quad;
    gabi::call<void>(0x021B3890, context, (quad->mFirst0x00 = pair->mFirst0x00.get(), quad->mSecond0x04 = pair->mSecond0x04.get(), quad.get()), first, second, third);
    u32 finalResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(finalResult + 0x14u, 1u);
}

VERIFY(0x024CCA1C, forwardFloatsToHandler_024CCA1C);
