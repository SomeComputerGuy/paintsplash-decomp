#include "paintsplash.h"

struct Self021AEB7C {
    u8 _pad0x2BB4[0x2BB4];
    be<u32> mField0x2BB4;
};

struct Target021AEB7C {
    u8 _pad0xC8[0xC8];
    be<f32> mField0xC8;
};

PAINTSPLASH_OFFSET(Self021AEB7C, mField0x2BB4, 0x2BB4);
PAINTSPLASH_OFFSET(Target021AEB7C, mField0xC8, 0xC8);

static constexpr u32 kGlobalFloat021AEB7C = 0x10020C84u;

static u32 isField0xC8EqualToGlobal_021AEB7C(Self021AEB7C* self)
{
    PAINTSPLASH_FUNC(0x021AEB7C, u32, self);
    u32 targetAddress = self->mField0x2BB4;
    if (targetAddress == 0) {
        return 0;
    }
    u32 resolved = gabi::call<u32>(0x021349C0, targetAddress);
    return gabi::at<Target021AEB7C>(resolved)->mField0xC8 == gabi::load<f32>(kGlobalFloat021AEB7C) ? 1u : 0u;
}

VERIFY(0x021AEB7C, isField0xC8EqualToGlobal_021AEB7C);
