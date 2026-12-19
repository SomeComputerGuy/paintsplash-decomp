#include "paintsplash.h"
#include "Class_0215B1DC.h"

static void initSubobjectIfFieldsEmpty1_0215B1DC(Class_0215B1DC* self)
{
    PAINTSPLASH_FUNC(0x0215B1DC, void, self);
    if ((self->field_0x530 | self->field_0x534) != 0u) {
        if (gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u) != 0u) {
            u32 inner = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
            u32 result = gabi::call<u32>(0x02134AD0, inner);
            gabi::call<void>(0x0215FE90, result, 1u, 0u);
        }
    }
}

VERIFY(0x0215B1DC, initSubobjectIfFieldsEmpty1_0215B1DC);
