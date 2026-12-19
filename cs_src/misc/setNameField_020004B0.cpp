#include "paintsplash.h"
#include "Class_020004B0.h"

static void setNameField_020004B0(Class_020004B0* self, u32 mode, u32 size)
{
    PAINTSPLASH_FUNC(0x020004B0, void, self, mode, size);
    if (mode == 0) {
        self->field_0x1C = 15;
    } else if (self->field_0x1C.get() < 16) {
        self->field_0x1C = 15;
    } else {
        u32 source = self->field_0x14.get();
        if (size != 0)
            gabi::call<u8*>(0xC0004888, gabi::at<u8>(gabi::ea(self) + 4u), gabi::at<u8>(source), size);
        gabi::call<void>(0x0241406C, source);
        self->field_0x1C = 15;
    }
    self->field_0x18 = size;
    gabi::store<u8>(gabi::ea(self) + 4u + size, 0);
}

VERIFY(0x020004B0, setNameField_020004B0);
