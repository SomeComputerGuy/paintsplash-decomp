#include "paintsplash.h"

struct Modulator026F5C04 {
    be<f32> mDepth;
    u8 _pad0x4[4];
    be<u32> mField0x8;
    be<u8> mRange;
    be<u8> mShape;
    be<u8> mField0xEu;
    u8 _pad0xF[1];
    be<u32> mDelay;
    be<f32> mPhase;
    be<f32> mCached;
    u8 _pad0x1C[1];
    be<u8> mWrapped;
};

PAINTSPLASH_OFFSET(Modulator026F5C04, mDepth, 0);
PAINTSPLASH_OFFSET(Modulator026F5C04, mField0x8, 8);
PAINTSPLASH_OFFSET(Modulator026F5C04, mRange, 0xC);
PAINTSPLASH_OFFSET(Modulator026F5C04, mShape, 0xD);
PAINTSPLASH_OFFSET(Modulator026F5C04, mDelay, 0x10);
PAINTSPLASH_OFFSET(Modulator026F5C04, mPhase, 0x14);
PAINTSPLASH_OFFSET(Modulator026F5C04, mCached, 0x18);
PAINTSPLASH_OFFSET(Modulator026F5C04, mWrapped, 0x1D);

static f64 unsignedToDouble026F5C04(u32 value)
{
    u64 bits = (0x43300000ull << 32) | (u64)value;
    f64 result;
    __builtin_memcpy(&result, &bits, 8);
    return gabi::fsub_ppc(result, gabi::load<f64>(0x100ABCD0u));
}

static f32 evaluateModulator_026F5C04(Modulator026F5C04* self)
{
    PAINTSPLASH_FUNC(0x026F5C04, f32, self);
    f32 zero = gabi::load<f32>(0x100ABCECu), depth = self->mDepth.get();
    if (depth == zero) return zero;
    if (self->mDelay.get() < self->mField0x8.get()) return zero;
    u32 shape = self->mShape.get();
    u32 callback = gabi::load<u32>(0x100CE5C0u + ((shape << 2) & 0xFFFFFFFCu));
    f64 sample;
    if (callback == 0) {
        sample = gabi::fpr_from(gabi::load<f32>(0x100ABCD8u));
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
