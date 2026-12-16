#include "paintsplash.h"
static void maybeCall026F260C(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x026F260C, void, self, other);
    if (*gabi::at<be<s32>>(other + 0x218u) != 0 || *gabi::at<be<s32>>(other + 0x10u) == 4 || *gabi::at<be<u8>>(self + 0x166u) != 0) return;
    gabi::call<void>(0x026F25FCu, other);
}
VERIFY(0x026F260C, maybeCall026F260C);
