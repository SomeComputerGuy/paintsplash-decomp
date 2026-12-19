#include "paintsplash.h"
#include "Class_0262D39C.h"

static void clearBitsInField0x6CByMask_0262D39C(Class_0262D39C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0262D39C, void, self, mask);
    self->field_0x6C &= ~mask;
}

VERIFY(0x0262D39C, clearBitsInField0x6CByMask_0262D39C);
