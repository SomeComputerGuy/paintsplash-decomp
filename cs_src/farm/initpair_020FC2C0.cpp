#include "paintsplash.h"

struct Pair020FC2C0 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
};

static Pair020FC2C0* initPair020FC2C0(Pair020FC2C0* obj, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x020FC2C0, Pair020FC2C0*, obj, first, second);
    Pair020FC2C0* result = obj;
    if (result == nullptr) {
        result = gabi::call<Pair020FC2C0*>(0x02413DAC, 0x0Cu);
        if (result == nullptr) {
            return result;
        }
    }
    result->mFirst = first, result->mSecond = second, result->mThird = 0;
    return result;
}

VERIFY(0x020FC2C0, initPair020FC2C0);
