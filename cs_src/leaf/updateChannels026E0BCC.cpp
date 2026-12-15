#include "paintsplash.h"

struct Ramp026E0BCC {
    be<u16> mCurrent0x0;
    be<u16> mDelta0x2;
};

PAINTSPLASH_OFFSET(Ramp026E0BCC, mCurrent0x0, 0);
PAINTSPLASH_OFFSET(Ramp026E0BCC, mDelta0x2, 2);

static u32 updateChannels026E0BCC(u32 ignored, Ramp026E0BCC* dest, be<f32>* levels, u32 surround)
{
    PAINTSPLASH_FUNC(0x026E0BCC, u32, ignored, dest, levels, surround);
    u32 changed = gabi::call<u32>(0x026E0AD0, gabi::call<u32>(0x026E0A8C, levels[0].get()), dest);
    u32 value = gabi::call<u32>(0x026E0A8C, levels[1].get());
    changed |= gabi::call<u32>(0x026E0AD0, value, gabi::at<Ramp026E0BCC>(gabi::ea(dest) + 4u));
    if (surround != 0) {
        value = gabi::call<u32>(0x026E0A8C, levels[2].get());
        changed |= gabi::call<u32>(0x026E0AD0, value, gabi::at<Ramp026E0BCC>(gabi::ea(dest) + 8u));
        value = gabi::call<u32>(0x026E0A8C, levels[3].get());
        changed |= gabi::call<u32>(0x026E0AD0, value, gabi::at<Ramp026E0BCC>(gabi::ea(dest) + 12u));
    }
    return changed != 0 ? 1u : 0u;
}

VERIFY(0x026E0BCC, updateChannels026E0BCC);
