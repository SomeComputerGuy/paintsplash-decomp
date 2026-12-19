#include "paintsplash.h"
#include "Class_026489A8.h"

static void advanceField0x0By12_026489A8(Class_026489A8* self)
{
    PAINTSPLASH_FUNC(0x026489A8, void, self);
    self->field_0x0 += 12u;
}

VERIFY(0x026489A8, advanceField0x0By12_026489A8);
