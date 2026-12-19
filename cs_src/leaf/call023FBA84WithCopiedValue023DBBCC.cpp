#include "paintsplash.h"
#include "g_globals.h"

struct Argument023DBBCC {
    be<u32> mValue;
};

struct Copied023DBBCC {
    be<u32> mValue;
};

static u32 call023FBA84WithCopiedValue023DBBCC(u32 unusedArgument, Argument023DBBCC* argument)
{
    PAINTSPLASH_FUNC(0x023DBBCC, u32, unusedArgument, argument);
    gabi::Local<Copied023DBBCC> copied;
    copied->mValue = argument->mValue;
    return gabi::call<u32>(0x023FBA84, g_100B59F8.get(), copied.get());
}

VERIFY(0x023DBBCC, call023FBA84WithCopiedValue023DBBCC);
