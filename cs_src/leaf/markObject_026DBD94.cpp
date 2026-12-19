#include "paintsplash.h"
#include "Class_026DBD94.h"

static void markObject_026DBD94(Class_026DBD94* self)
{
    PAINTSPLASH_FUNC(0x026DBD94, void, self);
    self->field_0x375 = 1u, self->field_0x377 = 0u, self->field_0x380 |= 0x1u;
}

VERIFY(0x026DBD94, markObject_026DBD94);
