#include "paintsplash.h"
#include "Class_0267D0A8.h"

static void clearGlobalBlock0267D200(Class_0267D0A8* self)
{
    PAINTSPLASH_FUNC(0x0267D200, void, self);
    self->field_0x1245C = 0;
    self->field_0x12460 = self->field_0x1245C;
    self->field_0x12450 = self->field_0x12460;
    self->field_0x1244C = self->field_0x12450;
    self->field_0x12458 = self->field_0x1244C;
    self->field_0x1A1E4 = self->field_0x12458;
    self->field_0x12454 = self->field_0x1A1E4;
}

VERIFY(0x0267D200, clearGlobalBlock0267D200);
