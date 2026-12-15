#include "paintsplash.h"

struct Inner025CC168 { u8 _pad0x10[0x10]; be<f32> mField0x10; be<f32> mField0x14; be<f32> mField0x18; };
struct Self025CC168 { u8 _pad0x4[0x4]; gptr<Inner025CC168> mField0x4; };
PAINTSPLASH_OFFSET(Inner025CC168, mField0x14, 0x14); PAINTSPLASH_OFFSET(Self025CC168, mField0x4, 0x4);

static void sanitizeField025CC168_025CC168(Self025CC168* self, f64 first, f64 second)
{
    PAINTSPLASH_FUNC(0x025CC168, void, self, first, second);
    const f32 limit = gabi::load<f32>(0x100880E4u); Inner025CC168* inner = self->mField0x4.get(); inner->mField0x14 = gabi::f32_from_fpr(first); Inner025CC168* innerNow = self->mField0x4.get(); const f32 current = innerNow->mField0x14;
    if (second == (f64)limit) { innerNow->mField0x10 = current; self->mField0x4.get()->mField0x18 = limit; return; } const f32 low = innerNow->mField0x10, thresh = gabi::load<f32>(0x100880ECu);
    innerNow->mField0x18 = gabi::fdivs_ppc(gabi::fsubs_ppc(current, low), gabi::fdivs_fpr(second, thresh));
}

VERIFY(0x025CC168, sanitizeField025CC168_025CC168);
