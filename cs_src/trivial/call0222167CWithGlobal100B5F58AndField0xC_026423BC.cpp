#include "paintsplash.h"
#include "Class_0264234C.h"

static u32 call0222167CWithGlobal100B5F58AndField0xC_026423BC(Class_0264234C* self, u32 unused)
{
    PAINTSPLASH_FUNC(0x026423BC, u32, self, unused);
    (void)unused;
    u32 globalValue = *gabi::at<be<u32>>(0x100B5F58u);
    return gabi::call<u32>(0x0222167C, globalValue, self->field_0xC.get());
}

VERIFY(0x026423BC, call0222167CWithGlobal100B5F58AndField0xC_026423BC);
