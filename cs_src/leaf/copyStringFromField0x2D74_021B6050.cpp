#include "paintsplash.h"
#include "Class_021B6050.h"

static void copyStringFromField0x2D74_021B6050(Class_021B6050* self)
{
    PAINTSPLASH_FUNC(0x021B6050, void, self);
    if (self->mSource0x2D74 == 0)
        return;
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x2ECCu, self->mSource0x2D74.get());
}

VERIFY(0x021B6050, copyStringFromField0x2D74_021B6050);
