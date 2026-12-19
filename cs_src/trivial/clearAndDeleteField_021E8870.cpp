#include "paintsplash.h"
#include "Class_021E8870.h"

static void clearAndDeleteField_021E8870(Class_021E8870* self)
{
    PAINTSPLASH_FUNC(0x021E8870, void, self);
    u32 ptr = self->field_0x20C;
    if (ptr != 0) {
        gabi::call<void>(0x021E87E8, gabi::at<u8>(ptr));
        gabi::call<void>(0x0241406C, gabi::at<u8>(ptr));
    }
    self->field_0x20C = 0;
}

VERIFY(0x021E8870, clearAndDeleteField_021E8870);
