#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SoftwareVoice026E0E08);

struct VolumeRamp026E0E08 {
    be<u16> mCurrent;
    be<u16> mDelta;
};

PAINTSPLASH_OFFSET(VolumeRamp026E0E08, mCurrent, 0x0);
PAINTSPLASH_OFFSET(VolumeRamp026E0E08, mDelta, 0x2);

static void initializeChannels_026E0E08(SoftwareVoice026E0E08* self, VolumeRamp026E0E08* destination, be<f32>* levels, u32 surround)
{
    PAINTSPLASH_FUNC(0x026E0E08, void, self, destination, levels, surround);
    destination[0].mCurrent = (u16)gabi::call<u32>(0x026E0A8C, self, levels[0].get()), destination[0].mDelta = 0, destination[1].mCurrent = (u16)gabi::call<u32>(0x026E0A8C, self, levels[1].get()), destination[1].mDelta = 0;
    if (surround != 0) {
        destination[2].mCurrent = (u16)gabi::call<u32>(0x026E0A8C, self, levels[2].get()), destination[2].mDelta = 0;
        u32 fourth = gabi::call<u32>(0x026E0A8C, self, levels[3].get());
        destination[3].mDelta = 0, destination[3].mCurrent = (u16)fourth;
    }
}

VERIFY(0x026E0E08, initializeChannels_026E0E08);
