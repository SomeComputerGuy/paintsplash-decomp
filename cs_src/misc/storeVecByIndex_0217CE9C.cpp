#include "paintsplash.h"

struct Opaque0217CE9C { u8 _opaque; };
struct Vec0217CE9C { be<f32> mX; be<f32> mY; be<f32> mZ; };

static void storeVecByIndex0217CE9C(Opaque0217CE9C* self, u32 index, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x0217CE9C, void, self, index, x, y, z);
    Opaque0217CE9C* base = gabi::call<Opaque0217CE9C*>(0x0217CE4C, self, index, x, y, z);
    u32 at = gabi::ea(base) + index * 0x318u + 0x52Cu;
    gabi::store<f32>(at, x);
    gabi::store<f32>(at + 4u, y);
    gabi::store<f32>(at + 8u, z);
}

VERIFY(0x0217CE9C, storeVecByIndex0217CE9C);
