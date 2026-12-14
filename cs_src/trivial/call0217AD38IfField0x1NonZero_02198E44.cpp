#include "paintsplash.h"

struct Obj02198E44 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj02198E44, mField0x1, 0x1);

static void call0217AD38IfField0x1NonZero_02198E44(Obj02198E44* self)
{
    PAINTSPLASH_FUNC(0x02198E44, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0217AD38, self);
    }
}

VERIFY(0x02198E44, call0217AD38IfField0x1NonZero_02198E44);
