#include "paintsplash.h"

struct StringData0261EB0C {
    be<u8> mFirstByte0x0;
};

struct StringObject0261EB0C {
    u8 _pad0x4[0x4];
    gptr<StringData0261EB0C> mData0x4;
};

struct StringHolder0261EB0C {
    u8 _pad0x8[0x8];
    gptr<StringObject0261EB0C> mObject0x8;
};

PAINTSPLASH_OFFSET(StringObject0261EB0C, mData0x4, 0x4);
PAINTSPLASH_OFFSET(StringHolder0261EB0C, mObject0x8, 0x8);

static u32 checkStringData_0261EB0C(StringHolder0261EB0C* self)
{
    PAINTSPLASH_FUNC(0x0261EB0C, u32, self);
    StringObject0261EB0C* object = self->mObject0x8.get();
    if (!object) return 1u;
    StringData0261EB0C* data = object->mData0x4.get();
    if (!data) return 1u;
    if (data->mFirstByte0x0 == 0) return 1u;
    return gabi::call<u32>(0x02223384, gabi::at<u8>(gabi::load<u32>(0x100B5F58u & 0xFFFFFFFCu)), data);
}

VERIFY(0x0261EB0C, checkStringData_0261EB0C);
