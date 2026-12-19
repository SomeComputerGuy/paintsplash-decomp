#include "paintsplash.h"
#include "Class_0232C8AC.h"

static void storeFloatsAt0xA3402320720(Class_0232C8AC* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x02320720, void, self, x, y, z);
    self->field_0xA34 = x, self->field_0xA38 = y, self->field_0xA3C = z;
}
VERIFY(0x02320720, storeFloatsAt0xA3402320720);
