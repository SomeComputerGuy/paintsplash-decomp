#include "paintsplash.h"
#include "Class_0217AB18.h"
#include "g_globals.h"

static void initFields_0217A4F0(Class_0217AB18* self)
{
    PAINTSPLASH_FUNC(0x0217A4F0, void, self);
    f32 value = g_1001D1C0.get();
    self->field_0x22C = 0u, self->field_0x230 = value, self->field_0x234 = value, self->field_0x238 = value;
}

VERIFY(0x0217A4F0, initFields_0217A4F0);
