#include "paintsplash.h"

static void* createMessageQueue_0274F5F0(void* queue)
{
    PAINTSPLASH_FUNC(0x0274F5F0, void*, queue);
    if (!queue) queue = gabi::call<void*>(0x02413DAC, 0x3Cu);
    return queue;
}

VERIFY(0x0274F5F0, createMessageQueue_0274F5F0);
