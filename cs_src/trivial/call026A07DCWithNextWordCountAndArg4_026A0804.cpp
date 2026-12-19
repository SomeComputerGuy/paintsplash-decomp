#include "paintsplash.h"
#include "Class_026A0804.h"

static u32 call026A07DCWithNextWordCountAndArg4_026A0804(Class_026A0804* words, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026A0804, u32, words, arg4);
    return gabi::call<u32>(0x026A07DC, words + 1, words->field_0x0.get(), arg4);
}

VERIFY(0x026A0804, call026A07DCWithNextWordCountAndArg4_026A0804);
