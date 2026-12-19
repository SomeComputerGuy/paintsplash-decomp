#include "paintsplash.h"
#include "Class_10038EEC.h"

static void destroyObject0233ED78(Class_10038EEC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233ED78, void, self, flags);
    if (!self) return;
    self->field_0x2B4 = 0x10038EECu; u32 result = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x298u));
    if (result != 0) {
        gabi::call<void>(0x025E1E1C, result);
    }
    self->field_0x298 = 0; self->field_0x29C = 0; gabi::call<void>(0x0233AEC0, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0233ED78, destroyObject0233ED78);
