/* character_order_slots.h - what CharacterOrder (class table 803145bc) adds to the entity class table, +0x120 .. +0x148. Included INSIDE a
 * struct CharacterOrder after its destructor, see entity_interface_slots.h. Names: include/include/entity_iface_803145bc.h (gama20000).
 * No include guard on purpose. */
    virtual void Think() = 0;                                                               /* +120 00000000 */
    virtual void OnEnter(EntityInterface *);                                                /* +124 8003a504 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);                              /* +128 8003a508 */
    virtual void OnReplaced();                                                              /* +12c 8002e39c */
    virtual CharacterOrder *GetOrderToResume();                                             /* +130 8002e3c8 */
    virtual void OnOwnerKilled();                                                           /* +134 8002e3cc */
    virtual void OnDamage(EntityInterface *, int, int, EntityInterface *);                  /* +138 8002ec58 */
    virtual void UpdateDetector(EntityInterface *, u8);                                     /* +13c 8002eccc */
    virtual void OnDetectorAttached(EntityInterface *, u8);                                 /* +140 8002ecd0 */
    virtual void OnDetectorAimedAt();                                                       /* +144 8002e3d0 */
    virtual struct Ent_BALLISTA3 *GetBallista();                                                              /* +148 8002e3d4 */
