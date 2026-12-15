#include "paintsplash.h"

static f32 pitchRatio_026E3A58(s32 pitch)
{
    PAINTSPLASH_FUNC(0x026E3A58, f32, pitch);
    s32 octaves = 0;
    if (pitch < 0) {
        s32 down = s32((~u32(pitch)) / 3072u) + 1;
        pitch = s32(u32(pitch) + u32(down) * 3072u), octaves = -down;
    } else {
        s32 up = pitch / 3072;
        pitch -= up * 3072, octaves = up;
    }
    s32 semitones = pitch / 256;
    u32 fine = u32(pitch - semitones * 256);
    f32 ratio = 1.0f;
    for (s32 octave = 0; octave < octaves; ++octave) ratio = gabi::fadds_ppc(ratio, ratio); for (s32 octave = 0; octave > octaves; --octave) ratio = gabi::fmuls_ppc(ratio, 0.5f); if (semitones != 0) ratio = gabi::fmuls_ppc(ratio, gabi::at<be<f32>>(0x100A73E0u)[semitones]); if (fine != 0) ratio = gabi::fmuls_ppc(ratio, gabi::at<be<f32>>(0x100A7594u)[fine]);
    return ratio;
}

VERIFY(0x026E3A58, pitchRatio_026E3A58);
