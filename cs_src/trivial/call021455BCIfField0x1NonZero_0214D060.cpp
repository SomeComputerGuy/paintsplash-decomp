#include "paintsplash.h"

struct Self0214D060 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Self0214D060, mField0x1, 0x1);

static void call021455BCIfField0x1NonZero_0214D060(Self0214D060* self)
{
    PAINTSPLASH_FUNC(0x0214D060, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x021455BC, self);
    }
}

VERIFY(0x0214D060, call021455BCIfField0x1NonZero_0214D060);
