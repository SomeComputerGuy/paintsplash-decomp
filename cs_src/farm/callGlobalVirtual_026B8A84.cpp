#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct GlobalVirtual026B8A84 {
    u8 _opaque;
};
static void callGlobalVirtual_026B8A84(GlobalVirtual026B8A84* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026B8A84, void, self, arg);
    u32 objectAddr = g_100B648C.get();
    u32 vtableAddr = gabi::load<u32>(objectAddr);
    u32 target = gabi::load<u32>(vtableAddr + 0x14u);
    gabi::call_ptr<void>(target, gabi::at<GlobalVirtual026B8A84>(objectAddr), self, arg);
    u32 counter = g_100B6488.get();
    gabi::store<u32>(0x100B6488u, counter + gabi::ea(self));
}

VERIFY(0x026B8A84, callGlobalVirtual_026B8A84);
