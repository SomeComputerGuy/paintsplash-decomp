#include "paintsplash.h"
#include "Class_0217B3A8.h"
#include "g_globals.h"

static void initializeFields_0217B26C(Class_0217B3A8* self)
{
    PAINTSPLASH_FUNC(0x0217B26C, void, self);
    f32 value;
    gabi::call<void>(0x0217B000, self), value = g_1001D1C0.get();
    self->field_0x23D = 0u, self->field_0x250 = value, self->field_0x248 = 0u, self->field_0x254 = value, self->field_0x24C = 0u, self->field_0x240 = value, self->field_0x244 = value;
}

VERIFY(0x0217B26C, initializeFields_0217B26C);
