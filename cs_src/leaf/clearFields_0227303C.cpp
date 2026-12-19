#include "paintsplash.h"
#include "Class_02273520.h"

static void clearFields_0227303C(Class_02273520* self)
{
    PAINTSPLASH_FUNC(0x0227303C, void, self);
    self->field_0x0 = 0u, self->field_0x4 = 0u, self->field_0x8 = 0u;
}

VERIFY(0x0227303C, clearFields_0227303C);
