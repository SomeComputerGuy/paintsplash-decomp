#include "paintsplash.h"
#include "Class_0243628C.h"

static u32 decodeBuffer_02435F34(Class_0243628C* self, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x02435F34, u32, self, argument4, argument5);
    u32 first = gabi::call<u32>(0x02433654, gabi::at<u8>((u32)self->field_0xAC));
    u32 checked = gabi::call<u32>(0xC0005210u, first, argument4);
    if ((s32)checked == 0) {
        return first;
    }
    gabi::call<void>(0x024343A4, gabi::at<u8>((u32)self->field_0xAC), first);
    u32 recursive = gabi::call<u32>(0x02435F34, self, argument4, argument5);
    gabi::call<void>(0x0243364C, gabi::at<u8>((u32)self->field_0xAC), first);
    return recursive;
}

VERIFY(0x02435F34, decodeBuffer_02435F34);
