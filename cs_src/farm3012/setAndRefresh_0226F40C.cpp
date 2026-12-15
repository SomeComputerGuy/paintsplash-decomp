#include "paintsplash.h"

struct Nested0226F40C {
    u8 _pad0x0[0x2C];
    be<u32> mField0x2C;
};
PAINTSPLASH_OFFSET(Nested0226F40C, mField0x2C, 0x2C);
struct Object0226F40C {
    u8 _pad0x0[0xEC];
    be<u32> mField0xEC;
    u8 _pad0xF0[4];
    be<u32> mField0xF4;
    u8 _pad0xF8[0x84];
    be<u32> mField0x17C;
};
PAINTSPLASH_OFFSET(Object0226F40C, mField0xEC, 0xEC);
PAINTSPLASH_OFFSET(Object0226F40C, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Object0226F40C, mField0x17C, 0x17C);
static u32 setAndRefresh_0226F40C(Object0226F40C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226F40C, u32, self, value);
    self->mField0xF4 = value; self->mField0xEC = value; gabi::call<u32>(0x0226F380, self);
    self->mField0x17C = gabi::at<Nested0226F40C>(self->mField0xEC)->mField0x2C;
    return gabi::call<u32>(0x0226F3DC, self, value, 0u);
}
VERIFY(0x0226F40C, setAndRefresh_0226F40C);
