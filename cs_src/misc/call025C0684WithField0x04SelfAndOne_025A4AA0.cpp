#include "paintsplash.h"
#include "Class_10087438.h"

static void call025C0684WithField0x04SelfAndOne_025A4AA0(Class_10087438* self)
{
    PAINTSPLASH_FUNC(0x025A4AA0, void, self);
    u32 field = self->field_0x4.get();
    gabi::call<void>(0x025C0684, field, self, 1u);
}

VERIFY(0x025A4AA0, call025C0684WithField0x04SelfAndOne_025A4AA0);
