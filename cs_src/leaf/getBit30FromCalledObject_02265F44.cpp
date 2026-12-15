#include "paintsplash.h"
struct CalledObj02265F44 { u8 _pad0x20[0x20]; be<u32> mField0x20; };
PAINTSPLASH_OFFSET(CalledObj02265F44, mField0x20, 0x20);
static u32 getBit30FromCalledObject_02265F44(CalledObj02265F44* self)
{
    PAINTSPLASH_FUNC(0x02265F44, u32, self);
    CalledObj02265F44* obj = gabi::call<CalledObj02265F44*>(0x02261E6C, self);
    return (obj->mField0x20 >> 30) & 1u;
}
VERIFY(0x02265F44, getBit30FromCalledObject_02265F44);
