#include "paintsplash.h"

struct GlobalVirtual026B8A84 {
    u8 _opaque;
};
static void callGlobalVirtual_026B8A84(GlobalVirtual026B8A84* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026B8A84, void, self, arg);
    u32 objectAddr = gabi::load<u32>(0x100B648Cu);
    u32 vtableAddr = gabi::load<u32>(objectAddr);
    u32 target = gabi::load<u32>(vtableAddr + 0x14u);
    gabi::call_ptr<void>(target, gabi::at<GlobalVirtual026B8A84>(objectAddr), self, arg);
    u32 counter = gabi::load<u32>(0x100B6488u);
    gabi::store<u32>(0x100B6488u, counter + gabi::ea(self));
}

VERIFY(0x026B8A84, callGlobalVirtual_026B8A84);
