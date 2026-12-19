#include "paintsplash.h"
#include "Class_02229610.h"

static u32 getLinkedPointerOrSelfPlus0xC_02229610(Class_02229610* self)
{
    PAINTSPLASH_FUNC(0x02229610, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->mLinked0x1C;
}

VERIFY(0x02229610, getLinkedPointerOrSelfPlus0xC_02229610);
