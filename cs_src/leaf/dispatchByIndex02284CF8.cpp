#include "paintsplash.h"

struct Vtable02284CF8 {
    u8 _pad0xC[0xC];
    gfn mFunction;
};

struct Object02284CF8 {
    gptr<Vtable02284CF8> mVtable;
};

PAINTSPLASH_OFFSET(Vtable02284CF8, mFunction, 0xC);
PAINTSPLASH_OFFSET(Object02284CF8, mVtable, 0x0);

static u32 dispatchByIndex02284CF8(Object02284CF8** table, u32 index, u32 arg5, u32 arg6, u32 arg7, u8* state)
{
    PAINTSPLASH_FUNC(0x02284CF8, u32, table, index, arg5, arg6, arg7, state);
    u8 enabled = gabi::load<u8>(gabi::ea(state) + 1u);
    Object02284CF8* object = enabled == 0u ? nullptr : gabi::at<Object02284CF8>(gabi::load<u32>(gabi::ea(table) + (index << 2)));
    u32 function = enabled == 0u ? 0u : object->mVtable->mFunction.get();
    return enabled == 0u ? gabi::ea(table) : gabi::tail_ptr<u32>(function, object, arg5, arg6, arg7, state, state);
}

VERIFY(0x02284CF8, dispatchByIndex02284CF8);
