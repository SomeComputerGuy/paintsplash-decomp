#include "paintsplash.h"

struct Frame0225652C {
    be<u32> mSecond0x8;
    be<u32> mSecond0xC;
    be<u32> mZero0x10;
    be<u32> mWord0x14;
    be<u32> mFirst0x18;
    be<u32> mFirst0x1C;
};

struct Object0225652C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(Frame0225652C, mWord0x14, 0xC);
PAINTSPLASH_OFFSET(Frame0225652C, mFirst0x18, 0x10);

static void loadDataFromGlobal5F00_0225652C(Object0225652C* self, u32 firstArgument, u32 secondArgument, u32 thirdArgument)
{
    PAINTSPLASH_FUNC(0x0225652C, void, self, firstArgument, secondArgument, thirdArgument);
    gabi::Local<Frame0225652C> frame;
    u32 globalAddress;
    globalAddress = gabi::load<u32>(0x100B5F00u), gabi::call<void>(0x022561B8, &frame->mFirst0x18, globalAddress + 0xCu, firstArgument, secondArgument, thirdArgument);
    u32 firstResult;
    frame->mSecond0x8 = frame->mFirst0x18, frame->mSecond0xC = frame->mFirst0x1C, firstResult = gabi::call<u32>(0x02414A40, &frame->mSecond0x8);
    if ((s32)firstResult != 0) {
        u32 secondResult = gabi::call<u32>(0x02414A40, &frame->mSecond0x8);
        u32 word0x14 = frame->mWord0x14, resultWord0x14 = gabi::load<u32>(secondResult + 0x14u), secondWord0x8 = frame->mSecond0x8, secondWord0xC = frame->mSecond0xC;
        self->mWord0xC = word0x14, self->mWord0x0 = secondWord0x8, self->mWord0x4 = secondWord0xC, self->mWord0x8 = resultWord0x14;
        return;
    }
    u32 word0x14 = frame->mWord0x14, secondWord0x8 = frame->mSecond0x8, secondWord0xC = frame->mSecond0xC;
    self->mWord0x0 = secondWord0x8, self->mWord0xC = word0x14, self->mWord0x4 = secondWord0xC, self->mWord0x8 = 0u;
}

VERIFY(0x0225652C, loadDataFromGlobal5F00_0225652C);
