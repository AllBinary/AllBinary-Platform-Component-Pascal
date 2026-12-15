(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.init*)

(*jclass BaseGameInitialization extends Object implements GameInitializationInterface*)
TYPE
  BaseGameInitialization* = POINTER TO BaseGameInitializationDesc;
  BaseGameInitializationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_resourceInitializationArray*: JObjArray;
    f_portion*: INTEGER;
    f_initialized*: BOOLEAN;
    f_EARLY_RESOURCES*: INTEGER;
    f_GAME_RESOURCES*: INTEGER;
    f_EARLY_CHANGABLE_RESOURCES*: INTEGER;
    f_GAME_CHANGABLE_RESOURCES*: INTEGER;
    f_gameInitialized*: BOOLEAN;
    f_allLoaded*: BOOLEAN;
  END;
VAR
  BaseGameInitialization__sinit: BOOLEAN;
  BaseGameInitialization__sv_NULL_BASE_GAME_INITIALIZATION*: Object;
PROCEDURE BaseGameInitialization__sget_NULL_BASE_GAME_INITIALIZATION*(): Object; BEGIN BaseGameInitialization__clinit(); RETURN BaseGameInitialization__sv_NULL_BASE_GAME_INITIALIZATION END BaseGameInitialization__sget_NULL_BASE_GAME_INITIALIZATION;
PROCEDURE BaseGameInitialization__sset_NULL_BASE_GAME_INITIALIZATION*(v: Object): Object; BEGIN BaseGameInitialization__clinit(); BaseGameInitialization__sv_NULL_BASE_GAME_INITIALIZATION := v; RETURN v END BaseGameInitialization__sset_NULL_BASE_GAME_INITIALIZATION;
PROCEDURE BaseGameInitialization__clinit*();
BEGIN
    IF BaseGameInitialization__sinit THEN RETURN END;
    BaseGameInitialization__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BaseGameInitialization__sv_NULL_BASE_GAME_INITIALIZATION := BaseGameInitialization__new_2__hAOI(jr_newObjArray(0), 0);
    IF jr_exc # NIL THEN RETURN END;
END BaseGameInitialization__clinit;
PROCEDURE BaseGameInitialization__initFields*(this: BaseGameInitialization);
BEGIN
    this.f_EARLY_RESOURCES := 0;
    this.f_GAME_RESOURCES := 1;
    this.f_EARLY_CHANGABLE_RESOURCES := 2;
    this.f_GAME_CHANGABLE_RESOURCES := 3;
END BaseGameInitialization__initFields;
PROCEDURE BaseGameInitialization__init_2__pAOI*(this: BaseGameInitialization; l_resourceInitializationArray: JObjArray; l_portion: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseGameInitialization__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_resourceInitializationArray := l_resourceInitializationArray;
        this.f_portion := l_portion;
END BaseGameInitialization__init_2__pAOI;
PROCEDURE BaseGameInitialization__new_2__pAOI*(l_resourceInitializationArray: JObjArray; l_portion: INTEGER): Object;
  VAR this: BaseGameInitialization;
BEGIN
    BaseGameInitialization__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseGameInitialization__init_2__pAOI(this, l_resourceInitializationArray, l_portion);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseGameInitialization__new_2__pAOI;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_initKey_1__pI_rV*(l_portion: INTEGER), EXTENSIBLE;
BEGIN
END m_initKey_1__pI_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_initKeyMapping_2__pOI_rV*(l_abeClientInformation: Object; l_portion: INTEGER), EXTENSIBLE;
BEGIN
        IF jm_isChangedFeature_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), jgetf_INPUT_MAPPING__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())) THEN
            jm_init_1__hO__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h()), l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(ProgressCanvasFactory__s_getInstance_0__h(), 50, jr_str("Game Keys"));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), jgetf_INPUT_MAPPING__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initKeyMapping_2__pOI_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_init_3__pOOI_rV*(l_abeClientInformation: Object; l_commandListener: Object; l_level: INTEGER), EXTENSIBLE;
  VAR
    l_resourceLoadingLevelFactory: Object;
    l_localPortion: INTEGER;
    l_progressCanvas: Object;
BEGIN
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF ((~BaseGameInitialization__u_isInitialized_0__h(this.jself)) & (((l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_ALL__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory))) OR (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_EARLY__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory)))))) THEN
            l_localPortion := 40;
            IF (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_EARLY__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory))) THEN
                l_localPortion := 8;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BaseGameInitialization__u_setInitialized_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            BaseGameInitialization__u_initKey_1__hI(this.jself, BaseGameInitialization__u_getPortion_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            BaseGameInitialization__u_initKeyMapping_2__hOI(this.jself, l_abeClientInformation, BaseGameInitialization__u_getPortion_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_localPortion, jr_str("Game Key Events"));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_1__hO__cBasicTouchInputFactory(BasicTouchInputFactory__s_getInstance_0__h(), jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            CancelTouchButtonInputFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_localPortion, jr_str("Touch Input"));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cCompleteMotionGestureInputToGameMotionGestureInput(CompleteMotionGestureInputToGameMotionGestureInput__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_localPortion, jr_str("Motion Input"));
            IF jr_exc # NIL THEN RETURN END;
            GameFeatureImageCacheFactory__s_init_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, l_localPortion, jr_str("Image Cache"));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cResourceInitialization(this.f_resourceInitializationArray.a[this.f_EARLY_RESOURCES]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_3__pOOI_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_resourceInitialization_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
  VAR
    l_resourceLoadingLevelFactory: Object;
BEGIN
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (BaseGameInitialization__u_resourceAnimationChange_0__h(this.jself) & (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_EARLY__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory)))) THEN
            BaseGameInitialization__u_clearResources_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cResourceInitialization(this.f_resourceInitializationArray.a[this.f_EARLY_CHANGABLE_RESOURCES]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (BaseGameInitialization__u_resourceAnimationChange_0__h(this.jself) & (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_ALL__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory)))) THEN
            IF this.f_allLoaded THEN
                BaseGameInitialization__u_clearResources_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF (jm_size_0__h__cBasicArrayList(jm_getList_0__h__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h())) = 0) THEN
                jm_init_0__h__cResourceInitialization(this.f_resourceInitializationArray.a[this.f_EARLY_CHANGABLE_RESOURCES]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cResourceInitialization(this.f_resourceInitializationArray.a[this.f_GAME_CHANGABLE_RESOURCES]);
            IF jr_exc # NIL THEN RETURN END;
            this.f_allLoaded := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_resourceInitialization_1__pI_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_resourceAnimationChange_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_changedGameFeatureListener: Object;
    l_gameConfigurationCentral: Object;
BEGIN
        l_changedGameFeatureListener := ChangedGameFeatureListener__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_gameConfigurationCentral := GameConfigurationCentral__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isChangedGameConfiguration_1__hO__cChangedGameFeatureListener(l_changedGameFeatureListener, jgetf_SCALE__cGameConfigurationCentral(l_gameConfigurationCentral)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isChangedFeature_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), jgetf_STATIC__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_resourceAnimationChange_0__p_rZ;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_clearResources_0__p_rV*(), EXTENSIBLE;
  VAR
    l_featuredAnimationInterfaceFactoryInterfaceFactory: Object;
BEGIN
        this.f_allLoaded := FALSE;
        GameFeatureImageCacheFactory__s_releaseAll_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_featuredAnimationInterfaceFactoryInterfaceFactory := FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cFeaturedAnimationInterfaceFactoryInterfaceFactory(l_featuredAnimationInterfaceFactoryInterfaceFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cFeaturedResourceRelativeRelationshipFactory(FeaturedResourceRelativeRelationshipFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_clearResources_0__p_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_setGameInitialized_1__pZ_rV*(l_gameInitialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_gameInitialized := l_gameInitialized;
END m_setGameInitialized_1__pZ_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_isGameInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInitialized;
    RETURN FALSE;
END m_isGameInitialized_0__p_rZ;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_getPortion_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_portion;
    RETURN 0;
END m_getPortion_0__p_rI;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_setInitialized_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_initialized := l_initialized;
END m_setInitialized_1__pZ_rV;
PROCEDURE (VAR this: BaseGameInitializationDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;

