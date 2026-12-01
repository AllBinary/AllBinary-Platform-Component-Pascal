(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass HorizontalScreenPatrolAI extends BasicAI*)
TYPE
  HorizontalScreenPatrolAI* = POINTER TO HorizontalScreenPatrolAIDesc;
  HorizontalScreenPatrolAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_keyDirection*: INTEGER;
    f_displayInfoSingleton*: Object;
    f_firingX*: INTEGER;
    f_firedIndex*: INTEGER;
    f_MAX_FIRE*: INTEGER;
    f_timeDelayHelper*: Object;
    f_secondaryPlayerQueue*: Object;
    f_sound*: Object;
  END;
VAR
  HorizontalScreenPatrolAI__sinit: BOOLEAN;
  HorizontalScreenPatrolAI__sv_SOUND*: Object;
PROCEDURE HorizontalScreenPatrolAI__sget_SOUND*(): Object; BEGIN HorizontalScreenPatrolAI__clinit(); RETURN HorizontalScreenPatrolAI__sv_SOUND END HorizontalScreenPatrolAI__sget_SOUND;
PROCEDURE HorizontalScreenPatrolAI__sset_SOUND*(v: Object): Object; BEGIN HorizontalScreenPatrolAI__clinit(); HorizontalScreenPatrolAI__sv_SOUND := v; RETURN v END HorizontalScreenPatrolAI__sset_SOUND;
PROCEDURE HorizontalScreenPatrolAI__clinit*();
BEGIN
    IF HorizontalScreenPatrolAI__sinit THEN RETURN END;
    HorizontalScreenPatrolAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HorizontalScreenPatrolAI__sv_SOUND := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 433);
    IF jr_exc # NIL THEN RETURN END;
END HorizontalScreenPatrolAI__clinit;
PROCEDURE HorizontalScreenPatrolAI__initFields*(this: HorizontalScreenPatrolAI);
BEGIN
    this.f_keyDirection := Canvas__sget_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_firingX := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
    IF jr_exc # NIL THEN RETURN END;
    this.f_firedIndex := 0;
    this.f_MAX_FIRE := 28;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(240);
    IF jr_exc # NIL THEN RETURN END;
    this.f_secondaryPlayerQueue := SecondaryPlayerQueueFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HorizontalScreenPatrolAI__initFields;
PROCEDURE HorizontalScreenPatrolAI__init_3__pOOO*(this: HorizontalScreenPatrolAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        HorizontalScreenPatrolAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sound := jcast_Sound(jm_get_1__hO__cABHashtable(l_hashtable, HorizontalScreenPatrolAI__sget_SOUND()));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_sound = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Sound Provided!!")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HorizontalScreenPatrolAI__init_3__pOOO;
PROCEDURE HorizontalScreenPatrolAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: HorizontalScreenPatrolAI;
BEGIN
    HorizontalScreenPatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontalScreenPatrolAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontalScreenPatrolAI__new_3__pOOO;
PROCEDURE (VAR this: HorizontalScreenPatrolAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_currentOwnerLayerX: INTEGER;
    l_y: INTEGER;
    l_gameLayerManager: Object;
    l_FIRE: INTEGER;
BEGIN
        HorizontalScreenPatrolAI__super_processKeyAI_1__hI(this.jself, this.f_keyDirection);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper) THEN
            l_layerInterface := HorizontalScreenPatrolAI__u_getOwnerLayerInterface_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_currentOwnerLayerX := jm_getXP_0__h__cAllBinaryLayer(l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_currentOwnerLayerX < (-jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface))) THEN
                l_y := jm_getAbsoluteNextIntAllowZero_1__hI__cMyRandomFactory(MyRandomFactory__s_getInstance_0__h(), 50);
                IF jr_exc # NIL THEN RETURN END;
                jm_setPosition_3__hIII__cAllBinaryLayer(l_layerInterface, ((jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton) + jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface)) + 50), l_y, jm_getZP_0__h__cAllBinaryLayer(l_layerInterface));
                IF jr_exc # NIL THEN RETURN END;
                this.f_firedIndex := 0;
                this.f_firingX := (jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton) + jm_getNextInt_1__hI__cMyRandomFactory(MyRandomFactory__s_getInstance_0__h(), jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton)));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cPlayerQueue(this.f_secondaryPlayerQueue, this.f_sound);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_currentOwnerLayerX < this.f_firingX) & (l_currentOwnerLayerX > (-jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface)))) THEN
                HorizontalScreenPatrolAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
                IF jr_exc # NIL THEN RETURN END;
                l_gameLayerManager := jcast_AllBinaryGameLayerManager(l_allBinaryLayerManager);
                IF jr_exc # NIL THEN RETURN END;
                l_FIRE := jr_ishr(((jm_getCurrentLevel_0__h__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(l_gameLayerManager)) + 12)), 2);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_FIRE > this.f_MAX_FIRE) THEN
                    l_FIRE := this.f_MAX_FIRE;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_firedIndex > l_FIRE) THEN
                    this.f_firedIndex := 0;
                    this.f_firingX := Integer__sget_MIN_VALUE();
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_firedIndex := this.f_firedIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: HorizontalScreenPatrolAIDesc) m_nextDirection_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextDirection_0__p_rV;

