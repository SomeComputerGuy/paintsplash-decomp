#include "paintsplash.h"

static u32 logThreeValues_02741028(u32 self1, u32 self2)
{
    PAINTSPLASH_FUNC(0x02741028, u32, self1, self2);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    u32 saved = gabi::call<u32>(0x0274E90C);
    gabi::call<u32>(0x02749A04, 0u);
    u32 sink = 0xC1008020u;
    gabi::call<u32>(0x027494BC, saved, sink);
    u32 value = self2;
    if (value == 0u) {
        value = gabi::cpu->r[2] + 0xFFFF8DECu;
    }
    gabi::call<u32>(0x027494BC, value, sink);
    gabi::call<u32>(0x027494BC, gabi::cpu->r[2] + 0xFFFF8DF4u, sink);
    u32 afterLog = gabi::call<u32>(0x0274A130);
    return gabi::tail_ptr<u32>(0x02741088, afterLog);
}

VERIFY(0x02741028, logThreeValues_02741028);
