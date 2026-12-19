#include "paintsplash.h"
#include "Class_026E639C.h"

static void initializeSoftwareVoice_026E639C(Class_026E639C* self, u32 handler, u32 context)
{
    PAINTSPLASH_FUNC(0x026E639C, void, self, handler, context);
    u32 carried = 0;
    carried += 1; self->field_0x0 = carried ^ 1u ^ handler;
    carried += 1; self->field_0x4 = carried ^ 2u ^ context;
    carried += 1; self->field_0x1FC = carried ^ 3u;
    carried += 1; self->field_0xC = carried ^ 4u;
    carried += 1; self->field_0x68 = carried ^ 5u ^ 1u;
    carried += 1; self->field_0x6C = carried ^ 6u ^ 32000u;
    carried += 1; self->field_0x90 = carried ^ 7u ^ 1u;
    carried += 1; self->field_0x200 = carried ^ 8u;
    carried += 1; self->field_0x64 = carried ^ 9u;
    carried += 1; self->field_0x10 = carried ^ 10u;
}

VERIFY(0x026E639C, initializeSoftwareVoice_026E639C);
