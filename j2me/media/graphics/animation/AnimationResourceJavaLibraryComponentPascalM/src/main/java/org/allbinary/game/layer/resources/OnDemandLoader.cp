(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.resources*)

(*jclass OnDemandLoader extends Object*)
TYPE
  OnDemandLoader* = POINTER TO OnDemandLoaderDesc;
  OnDemandLoaderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_onDemandResourcesFactory*: Object;
    f_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory*: Object;
    f_resourceAnimationInterfaceFactoryInterfaceFactory*: Object;
  END;
VAR
  OnDemandLoader__sinit: BOOLEAN;
PROCEDURE OnDemandLoader__clinit*();
BEGIN
    IF OnDemandLoader__sinit THEN RETURN END;
    OnDemandLoader__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OnDemandLoader__clinit;
PROCEDURE OnDemandLoader__initFields*(this: OnDemandLoader);
BEGIN
END OnDemandLoader__initFields;
PROCEDURE OnDemandLoader__init_3__pOOO*(this: OnDemandLoader; l_onDemandResourcesFactory: Object; l_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory: Object; l_resourceAnimationInterfaceFactoryInterfaceFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OnDemandLoader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_onDemandResourcesFactory := l_onDemandResourcesFactory;
        this.f_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory := l_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory;
        this.f_resourceAnimationInterfaceFactoryInterfaceFactory := l_resourceAnimationInterfaceFactoryInterfaceFactory;
END OnDemandLoader__init_3__pOOO;
PROCEDURE OnDemandLoader__new_3__pOOO*(l_onDemandResourcesFactory: Object; l_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory: Object; l_resourceAnimationInterfaceFactoryInterfaceFactory: Object): Object;
  VAR this: OnDemandLoader;
BEGIN
    OnDemandLoader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OnDemandLoader__init_3__pOOO(this, l_onDemandResourcesFactory, l_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory, l_resourceAnimationInterfaceFactoryInterfaceFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OnDemandLoader__new_3__pOOO;
PROCEDURE (VAR this: OnDemandLoaderDesc) m_init_3__pOIT_rV*(l_imageCache: Object; l_level: INTEGER; l_loadingString: Object), EXTENSIBLE;
  VAR
    l_resourceLoadingLevelFactory: Object;
    l_layerPlacementInterfaceBasicArrayListFactoryInterface: Object;
BEGIN
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_LOAD_ALL__cMainFeatureFactory(MainFeatureFactory__s_getInstance_0__h())) THEN
            IF jm_isInitialized_0__h__cBaseResourceAnimationInterfaceFactoryInterfaceFactory(this.f_resourceAnimationInterfaceFactoryInterfaceFactory) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            OnDemandLoader__u_initAll_2__hOT(this.jself, l_imageCache, l_loadingString);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_level # jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_ALL__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory))) THEN
            l_layerPlacementInterfaceBasicArrayListFactoryInterface := jm_getInstance_1__hI__cGameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory(this.f_gameLayerPlacementInterfaceBasicArrayListFactoryInterfaceFactory, l_level);
            IF jr_exc # NIL THEN RETURN END;
            OnDemandLoader__u_initLevel_4__hOOIT(this.jself, l_layerPlacementInterfaceBasicArrayListFactoryInterface, l_imageCache, l_level, l_loadingString);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_3__pOIT_rV;
PROCEDURE (VAR this: OnDemandLoaderDesc) m_initAll_2__pOT_rV*(l_imageCache: Object; l_loadingString: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_portion: INTEGER;
    l_onDemandResources: Object;
    l_onDemandIndex: INTEGER;
BEGIN
        l_index := 0;
        l_portion := 120;
        
        l_onDemandIndex := jm_size_0__h__cOnDemandResourcesFactory(this.f_onDemandResourcesFactory);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_onDemandIndex) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_onDemandResources := jm_remove_1__hI__cOnDemandResourcesFactory(this.f_onDemandResourcesFactory, l_onDemandIndex);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_onDemandResources # OnDemandResources__sget_NULL_ON_DEMAND_RESOURCES()) THEN
                l_index := jm_initAt_5__hOOITI__cOnDemandResources(l_onDemandResources, l_imageCache, this.f_resourceAnimationInterfaceFactoryInterfaceFactory, l_portion, l_loadingString, l_index);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initAll_2__pOT_rV;
PROCEDURE (VAR this: OnDemandLoaderDesc) m_initLevel_4__pOOIT_rV*(l_layerPlacementInterfaceBasicArrayListFactoryInterface: Object; l_imageCache: Object; l_level: INTEGER; l_loadingString: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_portion: INTEGER;
    l_index: INTEGER;
    l_onDemandArray: JIntArray;
    l_onDemandResources: Object;
    l_onDemandIndex: INTEGER;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_portion := 120;
        l_index := 0;
        l_onDemandArray := jm_getOnDemandResources_0__h__cLayerPlacementInterfaceBasicArrayListFactoryInterface(l_layerPlacementInterfaceBasicArrayListFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(l_commonStrings)), jr_alen(l_onDemandArray))), this.jself, jr_str("initLevel"));
        IF jr_exc # NIL THEN RETURN END;
        
        l_onDemandIndex := jr_alen(l_onDemandArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_onDemandIndex) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_onDemandResources := jm_remove_1__hI__cOnDemandResourcesFactory(this.f_onDemandResourcesFactory, l_onDemandArray.a[l_onDemandIndex]);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_onDemandResources # OnDemandResources__sget_NULL_ON_DEMAND_RESOURCES()) THEN
                l_index := jm_initAt_5__hOOITI__cOnDemandResources(l_onDemandResources, l_imageCache, this.f_resourceAnimationInterfaceFactoryInterfaceFactory, l_portion, l_loadingString, l_index);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initLevel_4__pOOIT_rV;

