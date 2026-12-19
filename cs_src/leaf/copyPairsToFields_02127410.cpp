#include "paintsplash.h"
#include "Class_02127410.h"

struct Pair02127410 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_SIZE(Pair02127410, 8);

static void copyPairsToFields_02127410(Class_02127410* self, Pair02127410* first, Pair02127410* second)
{
    PAINTSPLASH_FUNC(0x02127410, void, self, first, second);
    { self->field_0x118 = first->mField0x0; }
    { self->field_0x11C = first->mField0x4; }
    { self->field_0x128 = second->mField0x0; }
    { self->field_0x12C = second->mField0x4; }
}

VERIFY(0x02127410, copyPairsToFields_02127410);
