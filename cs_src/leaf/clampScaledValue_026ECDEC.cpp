#include "paintsplash.h"

struct ClampParams026ECDEC {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
    be<f32> mField0x50;
    u8 _pad0x54[4];
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(ClampParams026ECDEC, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(ClampParams026ECDEC, mField0x50, 0x50);
PAINTSPLASH_OFFSET(ClampParams026ECDEC, mField0x58, 0x58);
PAINTSPLASH_OFFSET(ClampParams026ECDEC, mField0x5C, 0x5C);

static void clampScaledValue_026ECDEC(u32 unused0, ClampParams026ECDEC* params, u32 unused1, be<f32>* out, f32 value)
{
    PAINTSPLASH_FUNC(0x026ECDEC, void, unused0, params, unused1, out, value);
    f32 result = gabi::at<be<f32>>(0x100AB88Cu)->get();
    if (value > params->mField0x4C.get()) {
        f32 scaled = gabi::fmuls_ppc(gabi::fdivs_ppc(gabi::fsubs_ppc(value, params->mField0x4C.get()), params->mField0x50.get()), params->mField0x58.get());
        result = scaled > params->mField0x5C.get() ? params->mField0x5C.get() : scaled;
    }
    *out = result;
}

VERIFY(0x026ECDEC, clampScaledValue_026ECDEC);
