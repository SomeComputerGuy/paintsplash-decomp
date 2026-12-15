#include "paintsplash.h"

struct Self02182BF4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x38[0x38 - 0x1C];
    be<u32> mField0x38;
};
PAINTSPLASH_OFFSET(Self02182BF4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02182BF4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02182BF4, mField0x38, 0x38);
static void destroyObject02182BF4(Self02182BF4* self)
{
    PAINTSPLASH_FUNC(0x02182BF4, void, self);
    gabi::call<void>(0x021302F0, reinterpret_cast<u8*>(self) + 8u);
    gabi::call<void>(0x02182AF8, self);
    u32 result = gabi::call<u32>(0x02198ED0, 0u, self->mField0x14.get());
    u32 value = result;
    self->mField0x18 = value;
    value = gabi::call<u32>(0x0217FC00, 0u, self->mField0x14.get(), 2u);
    self->mField0x38 = value;
}
VERIFY(0x02182BF4, destroyObject02182BF4);
