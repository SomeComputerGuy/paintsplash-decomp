#include "paintsplash.h"
#include "Class_0237F3A0.h"

struct DefaultValues0237F3A0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

static void copyDefaults_0237F3A0(Class_0237F3A0* self)
{
    PAINTSPLASH_FUNC(0x0237F3A0, void, self);
    DefaultValues0237F3A0* defaults = gabi::at<DefaultValues0237F3A0>(0x1012B484);
    self->field_0x10 = defaults->mField0x00.get(); self->field_0x14 = defaults->mField0x04.get(); self->field_0x18 = defaults->mField0x08.get();
}

VERIFY(0x0237F3A0, copyDefaults_0237F3A0);
