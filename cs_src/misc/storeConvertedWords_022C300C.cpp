#include "paintsplash.h"

struct ConvertedWords022C300C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void storeConvertedWords_022C300C(ConvertedWords022C300C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C300C, void, self, value);
    u32 converted = gabi::call<u32>(0x0226DBCC, value);
    gabi::Local<ConvertedWords022C300C> buf;
    gabi::call<void>(0x0226D550, buf.get(), converted);
    *self = *buf;
}

VERIFY(0x022C300C, storeConvertedWords_022C300C);
