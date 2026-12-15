#include "paintsplash.h"

static void* constructBankNotePlayer_026FC618(void* object)
{
    PAINTSPLASH_FUNC(0x026FC618, void*, object);
    if (!object) object = gabi::call<void*>(0x02413DAC, 1u);
    return object;
}

VERIFY(0x026FC618, constructBankNotePlayer_026FC618);
