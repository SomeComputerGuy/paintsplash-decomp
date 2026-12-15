#include "paintsplash.h"

struct Nested026B89E0 {
    u8 _pad0x264[0x264];
    be<f32> mScale0x264;
    be<f32> mScale0x268;
};

struct Middle026B89E0 {
    u8 _pad0x7C[0x7C];
    gptr<Nested026B89E0> mNested0x7C;
};

struct Self026B89E0 {
    u8 _pad0x70[0x70];
    be<f32> mFirst0x70;
    be<f32> mSecond0x74;
    u8 _pad0x78[0x24];
    be<f32> mScale0x9C;
    be<f32> mScale0xA0;
    u8 _pad0xA4[0x8C];
    gptr<Middle026B89E0> mMiddle0x130;
};

struct Dest026B89E0 {
    be<f32> mValues[2];
};

PAINTSPLASH_OFFSET(Nested026B89E0, mScale0x264, 0x264);
PAINTSPLASH_OFFSET(Nested026B89E0, mScale0x268, 0x268);
PAINTSPLASH_OFFSET(Self026B89E0, mFirst0x70, 0x70);
PAINTSPLASH_OFFSET(Self026B89E0, mSecond0x74, 0x74);
PAINTSPLASH_OFFSET(Self026B89E0, mScale0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self026B89E0, mScale0xA0, 0xA0);
PAINTSPLASH_OFFSET(Middle026B89E0, mNested0x7C, 0x7C);
PAINTSPLASH_OFFSET(Self026B89E0, mMiddle0x130, 0x130);

static void scaleFloatPair_026B89E0(Self026B89E0* self, Dest026B89E0* destination)
{
    PAINTSPLASH_FUNC(0x026B89E0, void, self, destination);
    Nested026B89E0* nested;
    f32 first;
    f32 second;
    nested = self->mMiddle0x130->mNested0x7C.get(),
    first = gabi::fmuls_fpr(gabi::fpr_from(self->mFirst0x70.get()), gabi::fpr_from(nested->mScale0x264.get())),
    first = gabi::fmuls_fpr(gabi::fpr_from(first), gabi::fpr_from(self->mScale0x9C.get())),
    destination->mValues[0] = first,
    nested = self->mMiddle0x130->mNested0x7C.get(),
    second = gabi::fmuls_fpr(gabi::fpr_from(self->mSecond0x74.get()), gabi::fpr_from(nested->mScale0x268.get())),
    second = gabi::fmuls_fpr(gabi::fpr_from(second), gabi::fpr_from(self->mScale0xA0.get())),
    destination->mValues[1] = second;
}

VERIFY(0x026B89E0, scaleFloatPair_026B89E0);
