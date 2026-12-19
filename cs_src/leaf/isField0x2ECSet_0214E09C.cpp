#include "paintsplash.h"
#include "Class_0214E09C.h"

static u32 isField0x2ECSet_0214E09C(Class_0214E09C* self)
{
    PAINTSPLASH_FUNC(0x0214E09C, u32, self);
    return self->field_0x2EC != 0u ? 1u : 0u;
}

VERIFY(0x0214E09C, isField0x2ECSet_0214E09C);
