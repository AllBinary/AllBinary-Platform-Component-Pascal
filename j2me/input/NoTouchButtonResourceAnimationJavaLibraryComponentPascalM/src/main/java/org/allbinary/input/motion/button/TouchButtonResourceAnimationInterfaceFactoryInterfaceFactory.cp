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
BEGIN
        IF TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__u_isInitialized_0__h(this.jself) THEN
            RETURN;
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

