#include "paintsplash.h"
#include "Class_026A3EE8.h"

static void setGeometryShaderRingBuffers_026A3EE8(Class_026A3EE8* self)
{
    PAINTSPLASH_FUNC(0x026A3EE8, void, self);
    gabi::call<void>(0xC0005068u, self->field_0x0.get(), self->field_0x8.get());
    gabi::call<void>(0xC0005070u, self->field_0x4.get(), self->field_0xC.get());
}

VERIFY(0x026A3EE8, setGeometryShaderRingBuffers_026A3EE8);
