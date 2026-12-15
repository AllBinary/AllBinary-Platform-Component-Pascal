(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.canvas*)

(*jclass CombatGameCanvas extends AllBinaryGameCanvas*)
TYPE
  CombatGameCanvas* = POINTER TO CombatGameCanvasDesc;
  CombatGameCanvasDesc* = EXTENSIBLE RECORD (AllBinaryGameCanvasDesc)
  END;
VAR
  CombatGameCanvas__sinit: BOOLEAN;
  CombatGameCanvas__sv_basicLayerProcessor*: JObjArray;
PROCEDURE CombatGameCanvas__sget_basicLayerProcessor*(): JObjArray; BEGIN CombatGameCanvas__clinit(); RETURN CombatGameCanvas__sv_basicLayerProcessor END CombatGameCanvas__sget_basicLayerProcessor;
PROCEDURE CombatGameCanvas__sset_basicLayerProcessor*(v: JObjArray): JObjArray; BEGIN CombatGameCanvas__clinit(); CombatGameCanvas__sv_basicLayerProcessor := v; RETURN v END CombatGameCanvas__sset_basicLayerProcessor;
PROCEDURE CombatGameCanvas__clinit*();
BEGIN
    IF CombatGameCanvas__sinit THEN RETURN END;
    CombatGameCanvas__sinit := TRUE;
    AllBinaryGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CombatGameCanvas__sv_basicLayerProcessor := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END CombatGameCanvas__clinit;
PROCEDURE CombatGameCanvas__initFields*(this: CombatGameCanvas);
BEGIN
END CombatGameCanvas__initFields;
PROCEDURE CombatGameCanvas__init_5__pOOOOZ*(this: CombatGameCanvas; l_cmdListener: Object; l_gameLayerManager: Object; l_highScoresFactoryInterface: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_buffered: BOOLEAN);
BEGIN
        AllBinaryGameCanvas__init_5__hOOOOZ(this, l_cmdListener, l_gameLayerManager, l_highScoresFactoryInterface, l_gameInitializationInterfaceFactoryInterface, l_buffered);
        IF jr_exc # NIL THEN RETURN END;
        CombatGameCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CombatGameCanvas__init_5__pOOOOZ;
PROCEDURE CombatGameCanvas__new_5__pOOOOZ*(l_cmdListener: Object; l_gameLayerManager: Object; l_highScoresFactoryInterface: Object; l_gameInitializationInterfaceFactoryInterface: Object; l_buffered: BOOLEAN): Object;
  VAR this: CombatGameCanvas;
BEGIN
    CombatGameCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CombatGameCanvas__init_5__pOOOOZ(this, l_cmdListener, l_gameLayerManager, l_highScoresFactoryInterface, l_gameInitializationInterfaceFactoryInterface, l_buffered);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CombatGameCanvas__new_5__pOOOOZ;
PROCEDURE (VAR this: CombatGameCanvasDesc) m_CombatGameCanvas_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_init_1__hO__cDestroyEventCircularStaticPool(DestroyEventCircularStaticPool__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(ProgressCanvasFactory__s_getInstance_0__h(), 50, jr_str("Destroy Events"));
        IF jr_exc # NIL THEN RETURN END;
END m_CombatGameCanvas_init_0__p_rV;
PROCEDURE (VAR this: CombatGameCanvasDesc) m_initApp_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        CombatGameCanvas__u_CombatGameCanvas_init_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        CombatGameCanvas__super_initApp_1__hO(this.jself, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
END m_initApp_1__pO_rV;
PROCEDURE (VAR this: CombatGameCanvasDesc) m_initConfigurablePortion_1__pI_rV*(l_portion: INTEGER), EXTENSIBLE;
  VAR
    l_features: Object;
    l_gameFeatureFactory: Object;
BEGIN
        DestroyedLayerProcessor__s_init_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addNormalPortion_2__hIT__cProgressCanvas(ProgressCanvasFactory__s_getInstance_0__h(), l_portion, jr_str("Basic Processors"));
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameFeatureFactory := GameFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_isFeature_1__hO__cFeatures(l_features, jgetf_DROPPED_ITEMS__cGameFeatureFactory(l_gameFeatureFactory)) & jm_isFeature_1__hO__cFeatures(l_features, jgetf_DROPPED_ITEMS_FROM_DEATH__cGameFeatureFactory(l_gameFeatureFactory))) THEN
            jr_setget(CombatGameCanvas__sget_basicLayerProcessor(), jr_newObjArray(2));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(CombatGameCanvas__sget_basicLayerProcessor(), 0, DestroyedLayerProcessor__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(CombatGameCanvas__sget_basicLayerProcessor(), 1, DropLayerProcessor__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_setget(CombatGameCanvas__sget_basicLayerProcessor(), jr_newObjArray(1));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(CombatGameCanvas__sget_basicLayerProcessor(), 0, DestroyedLayerProcessor__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initConfigurablePortion_1__pI_rV;
PROCEDURE (VAR this: CombatGameCanvasDesc) m_processPlayingGame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        CombatGameCanvas__super_processPlayingGame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jr_alen(CombatGameCanvas__sget_basicLayerProcessor());
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_process_1__hU__cBasicLayerProcessor(jr_elemObjArray(CombatGameCanvas__sget_basicLayerProcessor(), l_index), this.f_gameLayerManager);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processPlayingGame_0__p_rV;
PROCEDURE (VAR this: CombatGameCanvasDesc) m_cleanupGame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        CombatGameCanvas__super_cleanupGame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jr_alen(CombatGameCanvas__sget_basicLayerProcessor());
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(jm_getList_0__h__cBasicLayerProcessor(jr_elemObjArray(CombatGameCanvas__sget_basicLayerProcessor(), l_index)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cGroupLayerManagerListener(GroupLayerManagerListener__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cGroupLayerManagerListener(GroupLayerManagerListener__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cDestroyedEventHandler(DestroyedEventHandler__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CombatGameCanvas__u_cleanupManager_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_cleanupGame_0__p_rV;
PROCEDURE (VAR this: CombatGameCanvasDesc) m_cleanupManager_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_cleanup_0__h__cAllBinaryGameLayerManager(this.f_gameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_cleanupManager_0__p_rV;

