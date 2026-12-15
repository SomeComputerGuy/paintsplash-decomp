#include "paintsplash.h"

static u32 appendPaneGroup_026DB1CC(void* self, void* group)
{
    PAINTSPLASH_FUNC(0x026DB1CC, u32, self, group);
    gabi::Local<gptr<void>> position;
    *position = (u8*)self + 4;
    return gabi::call<u32>(0x026965E0, self, position.get(), group);
}

VERIFY(0x026DB1CC, appendPaneGroup_026DB1CC);
