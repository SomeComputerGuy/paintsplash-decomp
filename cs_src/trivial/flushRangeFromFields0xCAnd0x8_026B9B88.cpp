#include "paintsplash.h"
#include "Class_026B9B88.h"

static void flushRangeFromFields0xCAnd0x8_026B9B88(Class_026B9B88* self)
{
    PAINTSPLASH_FUNC(0x026B9B88, void, self);
    gabi::call<void>(0xC00043D0, self->field_0xC.get(), self->field_0x8.get());
}

VERIFY(0x026B9B88, flushRangeFromFields0xCAnd0x8_026B9B88);
