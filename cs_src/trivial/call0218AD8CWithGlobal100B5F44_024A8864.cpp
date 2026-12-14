#include "paintsplash.h"

static void call0218AD8CWithGlobal100B5F44_024A8864()
{
    PAINTSPLASH_FUNC(0x024A8864, void);
    u32 value = *gabi::at<be<u32>>(0x100B5F44u & ~3u);
    gabi::call<void>(0x0218AD8C, value);
}

VERIFY(0x024A8864, call0218AD8CWithGlobal100B5F44_024A8864);
