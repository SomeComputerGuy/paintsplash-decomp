#include "paintsplash.h"

static void initSamplerLOD_026B9A58(u8* sampler, f32 minLod, f32 maxLod)
{
    PAINTSPLASH_FUNC(0x026B9A58, void, sampler, minLod, maxLod);
    gabi::call<void>(0xC0004F50u, sampler, gabi::load<f32>((0x100A6CA8u >> 1) << 1), minLod, maxLod);
}

VERIFY(0x026B9A58, initSamplerLOD_026B9A58);
