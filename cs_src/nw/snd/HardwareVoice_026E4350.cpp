#include "paintsplash.h"

static u16 volumeToAx_026E4350(f32 volume)
{
    PAINTSPLASH_FUNC(0x026E4350, u16, volume);
    f32 scaled = gabi::fmuls_ppc(volume, 32768.0f), kMaximum = 65535.0f;
    f32 clamped = (f32)ppc_fsel((f64)(scaled - kMaximum), ppc_fsel((f64)scaled, 0.0, (f64)scaled), (f64)kMaximum);
    return static_cast<u16>(gabi::ftoi(clamped));
}

VERIFY(0x026E4350, volumeToAx_026E4350);
