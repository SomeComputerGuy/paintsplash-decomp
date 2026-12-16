#include "paintsplash.h"

struct Slots021C888C {
    be<s32> mValues[6];
};

PAINTSPLASH_SIZE(Slots021C888C, 0x18);

static s32 firstNonzero021C888C(u32 addr)
{
    PAINTSPLASH_FUNC(0x021C888C, s32, addr);
    Slots021C888C* slots = gabi::at<Slots021C888C>(addr);
    s32 value = slots->mValues[0].get();
    if (value != 0) {
        return value;
    }
    value = slots->mValues[1].get();
    if (value != 0) {
        return value;
    }
    value = slots->mValues[2].get();
    if (value != 0) {
        return value;
    }
    value = slots->mValues[3].get();
    if (value != 0) {
        return value;
    }
    value = slots->mValues[4].get();
    if (value != 0) {
        return value;
    }
    return slots->mValues[5].get();
}

VERIFY(0x021C888C, firstNonzero021C888C);
