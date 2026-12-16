#include "paintsplash.h"

struct ConvertedWords022C96A4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void storeConvertedWords_022C96A4(ConvertedWords022C96A4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C96A4, void, self, value);
    u32 converted = gabi::call<u32>(0x0226DBCC, value);
    gabi::Local<ConvertedWords022C96A4> buf;
    gabi::call<void>(0x0226D550, buf.get(), converted);
    *self = *buf;
}

VERIFY(0x022C96A4, storeConvertedWords_022C96A4);
