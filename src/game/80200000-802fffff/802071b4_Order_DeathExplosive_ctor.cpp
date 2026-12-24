/* Order_DeathExplosive_ctor @ 802071b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (ctor-M) - worker B */
//CPP
#include "match/ctx.h"
struct CharacterOrder {
    CharacterOrder(int, int); virtual ~CharacterOrder();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    char pad[0x28];
};
struct Order_Death : CharacterOrder {
    int arr[6];
    Order_Death() : CharacterOrder(8, 0) { v34(); for (char i = 0; i < 6; i++) arr[i] = 2; }
    virtual ~Order_Death();
};
struct Order_DeathExplosive : Order_Death { char padx[0x14]; int m58; Order_DeathExplosive(); virtual ~Order_DeathExplosive(); };
Order_DeathExplosive::Order_DeathExplosive() { m58 = 0; }
