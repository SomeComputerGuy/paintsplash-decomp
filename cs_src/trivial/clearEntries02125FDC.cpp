#include "paintsplash.h"
#include "Class_02125FDC.h"

static void clearEntries02125FDC(Class_02125FDC* self)
{
    PAINTSPLASH_FUNC(0x02125FDC, void, self);
    u8* entry = gabi::at<u8>(gabi::ea(self) + 0x18u);
    for (u32 i = 0; i < 4u; i++) {
        gabi::call<void>(0x02124E94, entry);
        entry = gabi::at<u8>(gabi::ea(entry) + 0x330u);
    }
    self->field_0xD08 = 0;
}

VERIFY(0x02125FDC, clearEntries02125FDC);
