#include "paintsplash.h"
#include "Class_0270125C.h"

static void clearFourWords_0270125C(Class_0270125C* self)
{
    PAINTSPLASH_FUNC(0x0270125C, void, self);
    self->field_0x0 = 0u; self->field_0xC = 0u; self->field_0x4 = 0u; self->field_0x8 = 0u;
}

VERIFY(0x0270125C, clearFourWords_0270125C);
