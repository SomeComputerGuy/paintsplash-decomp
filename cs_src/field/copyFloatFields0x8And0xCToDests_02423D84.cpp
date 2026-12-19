#include "paintsplash.h"
#include "Class_02423D84.h"

struct Dest02423D84 {
    be<f32> mField0x0;
};

static void copyFloatFields0x8And0xCToDests_02423D84(Class_02423D84* source, Dest02423D84* firstDest, Dest02423D84* secondDest)
{
    PAINTSPLASH_FUNC(0x02423D84, void, source, firstDest, secondDest);
    firstDest->mField0x0 = source->field_0x8;
    secondDest->mField0x0 = source->field_0xC;
}

VERIFY(0x02423D84, copyFloatFields0x8And0xCToDests_02423D84);
