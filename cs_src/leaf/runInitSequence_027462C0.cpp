#include "paintsplash.h"

static void runInitSequence_027462C0()
{
    PAINTSPLASH_FUNC(0x027462C0, void);
    u32 instance = gabi::call<u32>(0x0274E528);
    u32 first = gabi::call<u32>(0x02746298, 1u);
    gabi::call<void>(0x027494BC, first, 0xC1008020u);
    gabi::call<void>(0x027494BC, gabi::cpu->r[2] + 0xFFFF8E6Du, 0xC1008020u);
    u32 second = gabi::call<u32>(0x02746298, instance);
    gabi::call<void>(0x027494BC, second, 0xC1008020u);
    gabi::call<void>(0x027494BC, gabi::cpu->r[2] + 0xFFFF8D76u, 0xC1008020u);
    gabi::call<void>(0x0274A130);
    gabi::call<void>(0x02746310);
}

VERIFY(0x027462C0, runInitSequence_027462C0);
