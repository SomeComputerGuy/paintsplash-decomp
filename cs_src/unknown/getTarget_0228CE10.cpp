#include "paintsplash.h"

struct Slot0228CE10 {
    be<u32> mValue;
};

struct Target0228CE10 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Slot0228CE10, mValue, 0x0);

static constexpr u32 kSlotAddr = 0x10126134;
static constexpr u32 kTargetAddr = 0x10126138;

static Target0228CE10* getTarget_0228CE10()
{
    PAINTSPLASH_FUNC(0x0228CE10, Target0228CE10*);
    Slot0228CE10* slot = gabi::at<Slot0228CE10>(kSlotAddr);
    if (slot->mValue == 0) {
        slot->mValue = 1, gabi::call<void>(0x0228CABC, gabi::at<Target0228CE10>(kTargetAddr));
    }
    return gabi::at<Target0228CE10>(kTargetAddr);
}

VERIFY(0x0228CE10, getTarget_0228CE10);
