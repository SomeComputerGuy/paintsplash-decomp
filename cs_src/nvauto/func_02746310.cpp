#include "paintsplash.h"

static void func_02746310()
{
    PAINTSPLASH_FUNC(0x02746310, void);
    gabi::call<void>(0x027462C0, 0xD);
}

VERIFY(0x02746310, func_02746310);
