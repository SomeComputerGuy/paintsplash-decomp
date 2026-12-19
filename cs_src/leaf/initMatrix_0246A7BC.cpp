#include "paintsplash.h"
#include "Class_0246A7BC.h"
#include "g_globals.h"

static void initMatrix_0246A7BC(Class_0246A7BC* self)
{
    PAINTSPLASH_FUNC(0x0246A7BC, void, self);
    f32 value = g_1004C954.get();
    self->mElem0x00 = value, self->mElem0x04 = value, self->mElem0x08 = value, self->mElem0x0C = value, self->mElem0x10 = value, self->mElem0x14 = value, self->mElem0x18 = value, self->mElem0x1C = value, self->mElem0x20 = value, self->mElem0x24 = value, self->mElem0x28 = value, self->mElem0x2C = value;
}

VERIFY(0x0246A7BC, initMatrix_0246A7BC);
