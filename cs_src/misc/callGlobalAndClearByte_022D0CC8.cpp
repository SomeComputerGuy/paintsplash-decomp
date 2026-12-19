#include "paintsplash.h"
#include "Class_022D0CC8.h"
struct GlobalPtr022D0CC8 {
    be<u32> mPtr;
};
static void callGlobalAndClearByte_022D0CC8(Class_022D0CC8* self)
{
    PAINTSPLASH_FUNC(0x022D0CC8, void, self);
    gabi::call<void>(0x022D93D4, gabi::at<GlobalPtr022D0CC8>((0x100B5EF4u & ~3u))->mPtr.get(), (0x100327C4u & ~3u));
    self->field_0xDFC = 0;
}
VERIFY(0x022D0CC8, callGlobalAndClearByte_022D0CC8);
