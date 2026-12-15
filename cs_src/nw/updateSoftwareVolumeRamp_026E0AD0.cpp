#include "paintsplash.h"

struct VolumeRamp026E0AD0 {
    be<u16> current;
    be<s16> delta;
};

PAINTSPLASH_OFFSET(VolumeRamp026E0AD0, current, 0x00);
PAINTSPLASH_OFFSET(VolumeRamp026E0AD0, delta, 0x02);

static u32 updateSoftwareVolumeRamp026E0AD0(u32 target, VolumeRamp026E0AD0* ramp)
{
    PAINTSPLASH_FUNC(0x026E0AD0, u32, target, ramp);
    s32 delta;
    u32 current;
    delta = ramp->delta, current = ramp->current;
    if (delta == 0 && target == current)
        return 0;
    u32 endpoint = current + (u32)(delta * 144);
    s32 difference = (s32)(target - endpoint);
    s32 step = difference / 144;
    if (step == 0) {
        ramp->current = (u16)target, ramp->delta = 0;
    } else {
        ramp->current = (u16)endpoint;
        if (step >= 32768)
            step = 32767;
        else if (step <= -32769)
            step = -32768;
        ramp->delta = (s16)step;
    }
    return 1;
}

VERIFY(0x026E0AD0, updateSoftwareVolumeRamp026E0AD0);
