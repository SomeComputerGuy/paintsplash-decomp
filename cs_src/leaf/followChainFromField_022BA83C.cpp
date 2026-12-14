#include "paintsplash.h"

struct ChainHead022BA83C {
    u8 _pad0xAB014[0xAB014];
    be<u32> mField0xAB014;
};

PAINTSPLASH_OFFSET(ChainHead022BA83C, mField0xAB014, 0xAB014);

static void followChainFromField_022BA83C(ChainHead022BA83C* self)
{
    PAINTSPLASH_FUNC(0x022BA83C, void, self);
    u32 current = self->mField0xAB014;
    if (!current) {
        return;
    }
    do {
        current = gabi::load<u32>(current + 0x288u);
    } while (current);
}

VERIFY(0x022BA83C, followChainFromField_022BA83C);
