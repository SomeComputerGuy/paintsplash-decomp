#include "paintsplash.h"
#include "Class_022D4718.h"

static void flagIfMatches022D4718(Class_022D4718* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022D4718, void, self, value);
    u8* field = gabi::at<u8>(gabi::ea(self) + 0xC20u);
    if (gabi::call<u32>(0x02114D74, field) == 0) return;
    if (gabi::call<u32>(0x02414A40, field) != value) return;
    self->field_0xDFC = 1;
}

VERIFY(0x022D4718, flagIfMatches022D4718);
