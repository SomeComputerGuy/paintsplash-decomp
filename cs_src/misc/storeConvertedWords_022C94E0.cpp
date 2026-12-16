#include "paintsplash.h"

struct ConvertedWords022C94E0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void storeConvertedWords_022C94E0(ConvertedWords022C94E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C94E0, void, self, value);
    u32 converted = gabi::call<u32>(0x0226DBCC, value);
    gabi::Local<ConvertedWords022C94E0> buf;
    gabi::call<void>(0x0226D550, buf.get(), converted);
    *self = *buf;
}

VERIFY(0x022C94E0, storeConvertedWords_022C94E0);
