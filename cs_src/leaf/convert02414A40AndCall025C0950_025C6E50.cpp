#include "paintsplash.h"


static u32 convert02414A40AndCall025C0950_025C6E50(u32 self, u32 object)
{
    PAINTSPLASH_FUNC(0x025C6E50, u32, self, object);
    u32 converted = gabi::call<u32>(0x02414A40, object);
    return gabi::call<u32>(0x025C0950, self, converted);
}

VERIFY(0x025C6E50, convert02414A40AndCall025C0950_025C6E50);
