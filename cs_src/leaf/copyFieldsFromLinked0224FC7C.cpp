#include "paintsplash.h"
#include "Class_0224FC7C.h"

struct Source0224FC7C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Source0224FC7C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source0224FC7C, mField0x24, 0x24);

static void copyFieldsFromLinked0224FC7C(Class_0224FC7C* self)
{
    PAINTSPLASH_FUNC(0x0224FC7C, void, self);
    Source0224FC7C* source = gabi::at<Source0224FC7C>(gabi::load<u32>(gabi::ea(self) + 0x18u));
    self->field_0x4 = source->mField0x14, self->field_0x8 = source->mField0x18,
    self->field_0xC = source->mField0x1C, self->field_0x10 = source->mField0x20, self->field_0x0 = 1u,
    self->field_0x14 = source->mField0x24;
}

VERIFY(0x0224FC7C, copyFieldsFromLinked0224FC7C);
