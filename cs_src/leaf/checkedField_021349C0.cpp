#include "paintsplash.h"

struct CheckedObject021349C0 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(CheckedObject021349C0, mValue, 0);

static u32 checkedField_021349C0(CheckedObject021349C0* self)
{
    PAINTSPLASH_FUNC(0x021349C0, u32, self);
    if (self->mValue == 0) {
        gabi::call<void>(0x0211D120, gabi::load<u32>(0x100B5F3Cu));
    }
    return self->mValue;
}

VERIFY(0x021349C0, checkedField_021349C0);
