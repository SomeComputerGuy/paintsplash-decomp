#include "paintsplash.h"
#include "Class_02256440.h"
#include "g_globals.h"

struct Frame02256440 {
    be<u32> mSecond0x8;
    be<u32> mSecond0xC;
    be<u32> mZero0x10;
    be<u32> mWord0x14;
    be<u32> mFirst0x18;
    be<u32> mFirst0x1C;
};

PAINTSPLASH_OFFSET(Frame02256440, mWord0x14, 0xC);
PAINTSPLASH_OFFSET(Frame02256440, mFirst0x18, 0x10);

static void loadDataFromGlobal5F18_02256440(Class_02256440* self, u32 firstArgument, u32 secondArgument, u32 thirdArgument)
{
    PAINTSPLASH_FUNC(0x02256440, void, self, firstArgument, secondArgument, thirdArgument);
    gabi::Local<Frame02256440> frame;
    u32 globalAddress = g_100B5F18.get();
    gabi::call<void>(0x022561B8, &frame->mFirst0x18, globalAddress + 0xCu, firstArgument, secondArgument, thirdArgument);
    u32 firstResult;
    frame->mSecond0x8 = frame->mFirst0x18, frame->mSecond0xC = frame->mFirst0x1C, firstResult = gabi::call<u32>(0x02414A40, &frame->mSecond0x8);
    if ((s32)firstResult != 0) {
        u32 secondResult = gabi::call<u32>(0x02414A40, &frame->mSecond0x8);
        u32 word0x14 = frame->mWord0x14, resultWord0x14 = gabi::load<u32>(secondResult + 0x14u), secondWord0x8 = frame->mSecond0x8, secondWord0xC = frame->mSecond0xC;
        self->field_0xC = word0x14, self->field_0x0 = secondWord0x8, self->field_0x4 = secondWord0xC, self->field_0x8 = resultWord0x14;
        return;
    }
    u32 word0x14 = frame->mWord0x14, secondWord0x8 = frame->mSecond0x8, secondWord0xC = frame->mSecond0xC;
    self->field_0x0 = secondWord0x8, self->field_0xC = word0x14, self->field_0x4 = secondWord0xC, self->field_0x8 = 0u;
}

VERIFY(0x02256440, loadDataFromGlobal5F18_02256440);
