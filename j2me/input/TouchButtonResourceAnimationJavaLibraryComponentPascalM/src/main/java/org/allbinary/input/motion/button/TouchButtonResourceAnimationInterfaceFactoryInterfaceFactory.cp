(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory extends BaseResourceAnimationInterfaceFactoryInterfaceFactory*)
TYPE
  TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory* = POINTER TO TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc;
  TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc* = EXTENSIBLE RECORD (BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc)
  END;
VAR
  TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__sinit: BOOLEAN;
PROCEDURE TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__clinit*();
BEGIN
    IF TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__sinit THEN RETURN END;
    TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__sinit := TRUE;
    BaseResourceAnimationInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__clinit;
PROCEDURE TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__initFields*(this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory);
BEGIN
END TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__initFields;
PROCEDURE TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__s_createFactory_0__p*(): Object;
BEGIN
    TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__new_1__hT(jr_str("TouchButton Animations"));
    RETURN NIL;
END TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__s_createFactory_0__p;
PROCEDURE TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__init_1__pT*(this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory; l_name: Object);
BEGIN
        BaseResourceAnimationInterfaceFactoryInterfaceFactory__init_4__hTOOO(this, l_name, jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h()), jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h()), jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__init_1__pT;
PROCEDURE TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__new_1__pT*(l_name: Object): Object;
  VAR this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory;
BEGIN
    TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__new_1__pT;
PROCEDURE (VAR this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_init_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_initImageCache_2__hOI(this.jself, ImageCacheFactory__s_getInstance_0__h(), l_level);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_initImageCache_2__pOI_rV*(l_imageCache: Object; l_level: INTEGER), EXTENSIBLE;
  VAR
    l_portion: INTEGER;
    l_loadingString: Object;
    l_index: INTEGER;
    l_progressCanvas: Object;
    l_touchButtonBlankResource: Object;
    l_touchButtonGenericActionResource: Object;
    l_touchButtonStartResource: Object;
    l_touchButtonUpResource: Object;
    l_touchButtonDownResource: Object;
    l_touchButtonTurnLeftResource: Object;
    l_touchButtonTurnRightResource: Object;
    l_touchButtonStrafeLeftResource: Object;
    l_touchButtonStrafeRightResource: Object;
    l_touchButtonBlankResourceImage: Object;
    l_touchButtonGenericActionResourceImage: Object;
    l_touchButtonStartResourceImage: Object;
    l_touchButtonUpResourceImage: Object;
    l_touchButtonDownResourceImage: Object;
    l_touchButtonTurnLeftResourceImage: Object;
    l_touchButtonTurnRightResourceImage: Object;
    l_touchButtonStrafeLeftResourceImage: Object;
    l_touchButtonStrafeRightResourceImage: Object;
    l_nullAnimationFactory: Object;
    l_imageCompleteUtil: Object;
    l_touchButtonStartHintResource: Object;
BEGIN
        IF TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_isInitialized_0__h(this.jself) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_portion := 140;
        l_loadingString := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_toString_0__h(this.jself)), jr_str(" Loading: ")));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonBlankResource := TouchButtonBlankResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonGenericActionResource := TouchButtonGenericActionResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonStartResource := TouchButtonStartResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonUpResource := TouchButtonUpResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonDownResource := TouchButtonDownResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonTurnLeftResource := TouchButtonTurnLeftResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonTurnRightResource := TouchButtonTurnRightResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonStrafeLeftResource := TouchButtonStrafeLeftResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonStrafeRightResource := TouchButtonStrafeRightResource__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonBlankResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonBlankResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonGenericActionResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonGenericActionResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonStartResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStartResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonUpResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonUpResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonDownResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonDownResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonTurnLeftResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonTurnLeftResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonTurnRightResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonTurnRightResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonStrafeLeftResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStrafeLeftResource));
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonStrafeRightResourceImage := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStrafeRightResource));
        IF jr_exc # NIL THEN RETURN END;
        l_nullAnimationFactory := NullAnimationFactory__s_getFactoryInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isOverScan_0__h__cGenericOperatingSystem(jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h())) THEN
            jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_HINT__cTouchButtonResource(TouchButtonStartResource__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        l_imageCompleteUtil := ImageCompleteUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonBlankResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonBlankResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonBlankResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonBlankResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonBlankResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonGenericActionResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonGenericActionResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonGenericActionResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonGenericActionResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonGenericActionResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonStartResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStartResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStartResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonStartResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonUpResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonUpResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonUpResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonUpResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonUpResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonDownResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonDownResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonDownResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonDownResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonDownResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonTurnLeftResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonTurnLeftResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonTurnLeftResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonTurnLeftResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonTurnLeftResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonTurnRightResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonTurnRightResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonTurnRightResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonTurnRightResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonTurnRightResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonStrafeLeftResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStrafeLeftResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStrafeLeftResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonStrafeLeftResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonStrafeLeftResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        jm_addPortion_3__hITI__cProgressCanvas(l_progressCanvas, l_portion, l_loadingString, jr_postincI(l_index));
        IF jr_exc # NIL THEN RETURN END;
        jm_waitForImage_2__hOT__cImageCompleteUtil(l_imageCompleteUtil, l_touchButtonStrafeRightResourceImage, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStrafeRightResource));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_RESOURCE__cTouchButtonResource(l_touchButtonStrafeRightResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonStrafeRightResourceImage, AnimationBehaviorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonStrafeRightResource), l_nullAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isOverScan_0__h__cGenericOperatingSystem(jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h())) THEN
            l_touchButtonStartHintResource := jm_getWithKey_1__hT__cImageCache(l_imageCache, jgetf_HINT__cTouchButtonResource(TouchButtonStartResource__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonStartResource), OneRowSpriteIndexedAnimationFactory__s_createFactory_2__hOO(l_touchButtonStartHintResource, AnimationBehaviorFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_add_2__hTO(this.jself, jgetf_HINT__cTouchButtonResource(l_touchButtonStartResource), l_nullAnimationFactory);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__super_init_1__hI(this.jself, l_level);
        IF jr_exc # NIL THEN RETURN END;
END m_initImageCache_2__pOI_rV;
PROCEDURE (VAR this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_isLoadingLevel_1__pI_rZ*(l_level: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_resourceLoadingLevelFactory: Object;
BEGIN
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_TOUCH__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory))) THEN
            RETURN TRUE;
        ELSE
            RETURN TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__super_isLoadingLevel_1__hI(this.jself, l_level);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLoadingLevel_1__pI_rZ;
PROCEDURE (VAR this: TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_isFeature_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (~jm_isDefault_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isFeature_0__p_rZ;

