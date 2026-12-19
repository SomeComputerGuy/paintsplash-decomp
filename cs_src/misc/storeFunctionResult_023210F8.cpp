#include "paintsplash.h"
#include "Class_023210F8.h"
#include "g_globals.h"

struct Src023210F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void storeFunctionResult_023210F8(Class_023210F8* self, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x023210F8, void, self, arg1, arg2, arg3);
    self->field_0x9EC = arg2; self->field_0x9F0 = arg3; self->field_0x9E8 = arg1;
    Src023210F8* src = gabi::call<Src023210F8*>(0x02412948, self);
    self->field_0x9F4 = src->mField0x0; self->field_0x9F8 = src->mField0x4; self->field_0x9FC = src->mField0x8; self->field_0xA00 = g_1003773C.get();
}

VERIFY(0x023210F8, storeFunctionResult_023210F8);
