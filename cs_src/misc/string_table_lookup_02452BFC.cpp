#include "paintsplash.h"

struct StringRecord02452BFC {
    be<u8> mKey[0x40];
    be<u8> mValue[0x80];
};

PAINTSPLASH_SIZE(StringRecord02452BFC, 0xC0);
PAINTSPLASH_OFFSET(StringRecord02452BFC, mValue, 0x40);

static const char* lookupString_02452BFC(StringRecord02452BFC* table, const char* key)
{
    PAINTSPLASH_FUNC(0x02452BFC, const char*, table, key);
    for (u32 i = 0; i < 0x20; ++i) {
        StringRecord02452BFC* record = table + i;
        u32 k = 0;
        for (;;) {
            u8 keyByte = *gabi::at<be<u8>>(gabi::ea(key) + k); u8 recordByte = (u8)record->mKey[k];
            ++k;
            if (keyByte != recordByte) break;
            if (keyByte == 0) return gabi::at<const char>(gabi::ea(record) + 0x40);
        }
    }
    return gabi::at<const char>(0x100497CD);
}

VERIFY(0x02452BFC, lookupString_02452BFC);
