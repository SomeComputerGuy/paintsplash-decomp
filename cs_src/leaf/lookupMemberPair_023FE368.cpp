#include "paintsplash.h"

struct Object023FE368 {
    u8 _pad0x199[0x199];
    be<u8> mMode0x199;
    be<u8> mMode0x19A;
    u8 _pad0x19B[0x1E1];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Object023FE368, mMode0x199, 0x199);
PAINTSPLASH_OFFSET(Object023FE368, mMode0x19A, 0x19A);
PAINTSPLASH_OFFSET(Object023FE368, mField0x37C, 0x37C);

static Pair32 lookupMemberPair_023FE368(u32 self, u32 arg4, u32 flag)
{
    PAINTSPLASH_FUNC(0x023FE368, Pair32, self, arg4, flag);
    u32 objectAddr = gabi::call<u32>(0x023FE258, self, arg4);
    if (objectAddr == 0u) {
        return {0u, 0u};
    }
    Object023FE368* object = gabi::at<Object023FE368>(objectAddr);
    if (flag != 0u) {
        if (object->mMode0x19A == 0) return {0u, 0u};
    } else {
        if (object->mMode0x199 == 0) return {0u, 0u};
    }
    return {objectAddr + 0x19Cu, object->mField0x37C};
}

VERIFY(0x023FE368, lookupMemberPair_023FE368);
