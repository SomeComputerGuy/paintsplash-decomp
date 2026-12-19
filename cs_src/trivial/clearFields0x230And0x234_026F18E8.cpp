#include "paintsplash.h"
#include "Class_026F0D8C.h"

static void clearFields0x230And0x234_026F18E8(Class_026F0D8C* self)
{
    PAINTSPLASH_FUNC(0x026F18E8, void, self);
    self->mCallback0x230 = self->mCallbackArg0x234 = 0;
}

VERIFY(0x026F18E8, clearFields0x230And0x234_026F18E8);
