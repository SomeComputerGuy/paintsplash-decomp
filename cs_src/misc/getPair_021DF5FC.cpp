#include "paintsplash.h"
#include "Class_021DF5FC.h"

static Pair32 getPair_021DF5FC(Class_021DF5FC* self)
{
    PAINTSPLASH_FUNC(0x021DF5FC, Pair32, self);
    return {self->field_0x5A50, self->field_0x5A58};
}

VERIFY(0x021DF5FC, getPair_021DF5FC);
