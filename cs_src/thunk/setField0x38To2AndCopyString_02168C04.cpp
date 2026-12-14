#include "paintsplash.h"

struct Object02168C04 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object02168C04, mField0x38, 0x38);

static void setField0x38To2AndCopyString_02168C04(Object02168C04* self, const char* source)
{
    PAINTSPLASH_FUNC(0x02168C04, void, self, source);
    self->mField0x38 = 2u, gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x44, source);
}

VERIFY(0x02168C04, setField0x38To2AndCopyString_02168C04);
