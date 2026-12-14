#include "paintsplash.h"

struct GlobalFloat02309F98 {
    be<f32> mValue;
};

struct Object02309F98 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02309F98, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02309F98, mField0x10, 0x10);

static void storeValueAndGlobalFloat_02309F98(Object02309F98* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02309F98, void, self, value);
    f32 globalValue = gabi::at<GlobalFloat02309F98>(0x10035F80u)->mValue;
    self->mField0xC = value, self->mField0x10 = globalValue;
}

VERIFY(0x02309F98, storeValueAndGlobalFloat_02309F98);
