    /* the functions of CameraFocus in the order of its class table 0x80325334; for use inside a class */
    virtual void Update();                                                                        /* +08 8014830c */
    virtual void Start(Entity *target, const Vec4 &offset, float fov) = 0;                        /* +0c */
    virtual void StartOrbit(float fov, float min_distance, float max_distance, V4 *eye, V3 *direction);    /* +10 80148308 */
    virtual void SetFov(float fov);                                                               /* +14 80148e64 */
    virtual Vec4 *GetRawTargetPoint();                                                            /* +18 8016583c */
    virtual Vec4 *GetLastTargetPoint();                                                           /* +1c 80168cd0 */
    virtual Vec4 *GetPredictedTargetPoint();                                                      /* +20 8016584c */
    virtual float GetPredictionTime();                                                            /* +24 80168cd8 */
    virtual int IsTargetStill(float range);                                                       /* +28 80165844 */
    virtual int IsSpringMoving();                                                                 /* +2c 80168ce0 */
    virtual float GetFov();                                                                       /* +30 80148300 */
