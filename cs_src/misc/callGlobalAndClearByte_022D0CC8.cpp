#include "paintsplash.h"
struct GlobalPtr022D0CC8 {
    be<u32> mPtr;
};
struct Self022D0CC8 {
    u8 _pad0xDFC[0xDFC];
    be<u8> mField0xDFC;
};
PAINTSPLASH_OFFSET(Self022D0CC8, mField0xDFC, 0xDFC);
static void callGlobalAndClearByte_022D0CC8(Self022D0CC8* self)
{
    PAINTSPLASH_FUNC(0x022D0CC8, void, self);
    gabi::call<void>(0x022D93D4, gabi::at<GlobalPtr022D0CC8>((0x100B5EF4u & ~3u))->mPtr.get(), (0x100327C4u & ~3u));
    self->mField0xDFC = 0;
}
VERIFY(0x022D0CC8, callGlobalAndClearByte_022D0CC8);
