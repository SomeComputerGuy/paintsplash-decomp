#include "paintsplash.h"

struct Object02168BF4 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object02168BF4, mField0x38, 0x38);

static void setField0x38To1AndCopyString_02168BF4(Object02168BF4* self, const char* source)
{
    PAINTSPLASH_FUNC(0x02168BF4, void, self, source);
    self->mField0x38 = 1u, gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x44, source);
}

VERIFY(0x02168BF4, setField0x38To1AndCopyString_02168BF4);
