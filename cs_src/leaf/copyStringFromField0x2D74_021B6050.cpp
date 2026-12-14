#include "paintsplash.h"

struct CopyString021B6050 {
    u8 _pad0x2D74[0x2D74];
    be<u32> mSource0x2D74;
};

PAINTSPLASH_OFFSET(CopyString021B6050, mSource0x2D74, 0x2D74);

static void copyStringFromField0x2D74_021B6050(CopyString021B6050* self)
{
    PAINTSPLASH_FUNC(0x021B6050, void, self);
    if (self->mSource0x2D74 == 0)
        return;
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x2ECCu, self->mSource0x2D74.get());
}

VERIFY(0x021B6050, copyStringFromField0x2D74_021B6050);
