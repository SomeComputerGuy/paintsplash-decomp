#include "paintsplash.h"
#include "Class_021B5B40.h"

static void clearFlags_021B5B40(Class_021B5B40* self)
{
    PAINTSPLASH_FUNC(0x021B5B40, void, self);
    self->field_0x204 &= 0xFFFFBF9Fu;
}

VERIFY(0x021B5B40, clearFlags_021B5B40);
