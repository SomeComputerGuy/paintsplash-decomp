#include "paintsplash.h"

struct FloatOwner026F8C3C {
    u8 _pad0x0[0x10C];
    be<f32> mValue0x10C;
};

PAINTSPLASH_OFFSET(FloatOwner026F8C3C, mValue0x10C, 0x10C);

struct GlobalFloat026F8C3C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(GlobalFloat026F8C3C, mValue, 0x0);

static void assignValueOrGlobal_026F8C3C(FloatOwner026F8C3C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026F8C3C, void, self, value);
    self->mValue0x10C = std::fabs(value) != value ? gabi::at<GlobalFloat026F8C3C>(0x100ABCEC)->mValue : value;
}

VERIFY(0x026F8C3C, assignValueOrGlobal_026F8C3C);
