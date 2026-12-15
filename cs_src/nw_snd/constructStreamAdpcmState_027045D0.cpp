#include "paintsplash.h"

struct StreamAdpcmStateCS {
    be<u32> mCoefficients0x00;
    be<u32> mCoefficients0x04;
    be<u32> mCoefficients0x08;
    be<u32> mCoefficients0x0C;
    be<u32> mPosition;
    be<u8> mLoaded;
    u8 _pad0x15[3];
    be<u32> mState;
    be<u32> mReserved;
};

PAINTSPLASH_OFFSET(StreamAdpcmStateCS, mPosition, 0x10);
PAINTSPLASH_OFFSET(StreamAdpcmStateCS, mLoaded, 0x14);
PAINTSPLASH_OFFSET(StreamAdpcmStateCS, mState, 0x18);
PAINTSPLASH_OFFSET(StreamAdpcmStateCS, mReserved, 0x1C);
PAINTSPLASH_SIZE(StreamAdpcmStateCS, 0x20);

static StreamAdpcmStateCS* constructStreamAdpcmState_027045D0(StreamAdpcmStateCS* value)
{
    PAINTSPLASH_FUNC(0x027045D0, StreamAdpcmStateCS*, value);
    if (!value) {
        value = static_cast<StreamAdpcmStateCS*>(gabi::call<void*>(0x02413DAC, 0x20u));
        if (!value) return value;
    }
    value->mPosition = 0u; value->mLoaded = 0u; value->mState = 0u; value->mReserved = 0u; value->mCoefficients0x00 = 0u; value->mCoefficients0x04 = 0u; value->mCoefficients0x08 = 0u; value->mCoefficients0x0C = 0u;
    return value;
}

VERIFY(0x027045D0, constructStreamAdpcmState_027045D0);
