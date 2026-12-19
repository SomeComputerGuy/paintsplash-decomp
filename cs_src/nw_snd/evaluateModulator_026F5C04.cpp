#include "paintsplash.h"
#include "Class_026F5C04.h"
#include "g_globals.h"

static f64 unsignedToDouble026F5C04(u32 value)
{
    u64 bits = (0x43300000ull << 32) | (u64)value;
    f64 result;
    __builtin_memcpy(&result, &bits, 8);
    return gabi::fsub_ppc(result, gabi::load<f64>(0x100ABCD0u));
}

static f32 evaluateModulator_026F5C04(Class_026F5C04* self)
{
    PAINTSPLASH_FUNC(0x026F5C04, f32, self);
    f32 zero = g_100ABCEC.get(), depth = self->mDepth.get();
    if (depth == zero) return zero;
    if (self->mDelay.get() < self->field_0x8.get()) return zero;
    u32 shape = self->mShape.get();
    u32 callback = gabi::load<u32>(0x100CE5C0u + ((shape << 2) & 0xFFFFFFFCu));
    f64 sample;
    if (callback == 0) {
        sample = gabi::fpr_from(g_100ABCD8.get());
    } else if (shape == 4u && self->mWrapped.get() == 0) {
        sample = gabi::fpr_from(self->mCached.get());
    } else if (shape == 4u) {
        sample = gabi::call_ptr<f64>(callback, self->mPhase.get()), depth = self->mDepth.get(), self->mCached.set(gabi::f32_from_fpr(sample));
    } else {
        sample = gabi::call_ptr<f64>(callback, self->mPhase.get()), depth = self->mDepth.get();
    }
    f32 scaled = gabi::fmuls_fpr(sample, gabi::fpr_from(depth));
    return gabi::fmuls_ppc(scaled, gabi::f32_from_fpr(unsignedToDouble026F5C04(self->mRange.get())));
}

VERIFY(0x026F5C04, evaluateModulator_026F5C04);
