#include "paintsplash.h"
#include "Class_026F8C3C.h"

struct GlobalFloat026F8C3C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(GlobalFloat026F8C3C, mValue, 0x0);

static void assignValueOrGlobal_026F8C3C(Class_026F8C3C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026F8C3C, void, self, value);
    self->field_0x10C = std::fabs(value) != value ? gabi::at<GlobalFloat026F8C3C>(0x100ABCEC)->mValue : value;
}

VERIFY(0x026F8C3C, assignValueOrGlobal_026F8C3C);
