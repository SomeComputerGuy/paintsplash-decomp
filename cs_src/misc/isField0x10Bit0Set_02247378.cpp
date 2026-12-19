#include "paintsplash.h"
#include "Class_02247378.h"

static bool isField0x10Bit0Set_02247378(Class_02247378* self)
{
    PAINTSPLASH_FUNC(0x02247378, bool, self);
    return (self->field_0x10 & 1u) != 0;
}

VERIFY(0x02247378, isField0x10Bit0Set_02247378);
