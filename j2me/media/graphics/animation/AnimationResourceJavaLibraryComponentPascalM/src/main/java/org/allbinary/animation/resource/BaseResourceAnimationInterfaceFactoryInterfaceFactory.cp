(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.resource*)

(*jclass BaseResourceAnimationInterfaceFactoryInterfaceFactory extends Object implements FeatureResourceAnimationInterfaceFactoryInterface*)
TYPE
  BaseResourceAnimationInterfaceFactoryInterfaceFactory* = POINTER TO BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc;
  BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_hashtable*: Object;
    f_rectangleHashtable*: Object;
    f_rectangleArrayOfArraysHashtable*: Object;
    f_name*: Object;
    f_initialized*: BOOLEAN;
  END;
VAR
  BaseResourceAnimationInterfaceFactoryInterfaceFactory__sinit: BOOLEAN;
PROCEDURE BaseResourceAnimationInterfaceFactoryInterfaceFactory__clinit*();
BEGIN
    IF BaseResourceAnimationInterfaceFactoryInterfaceFactory__sinit THEN RETURN END;
    BaseResourceAnimationInterfaceFactoryInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseResourceAnimationInterfaceFactoryInterfaceFactory__clinit;
PROCEDURE BaseResourceAnimationInterfaceFactoryInterfaceFactory__initFields*(this: BaseResourceAnimationInterfaceFactoryInterfaceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseResourceAnimationInterfaceFactoryInterfaceFactory__initFields;
PROCEDURE BaseResourceAnimationInterfaceFactoryInterfaceFactory__init_4__pTOOO*(this: BaseResourceAnimationInterfaceFactoryInterfaceFactory; l_name: Object; l_hashtable: Object; l_rectangleHashtable: Object; l_rectangleArrayHashtable: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseResourceAnimationInterfaceFactoryInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashtable := l_hashtable;
        this.f_rectangleHashtable := l_rectangleHashtable;
        this.f_rectangleArrayOfArraysHashtable := l_rectangleArrayHashtable;
        this.f_name := l_name;
END BaseResourceAnimationInterfaceFactoryInterfaceFactory__init_4__pTOOO;
PROCEDURE BaseResourceAnimationInterfaceFactoryInterfaceFactory__new_4__pTOOO*(l_name: Object; l_hashtable: Object; l_rectangleHashtable: Object; l_rectangleArrayHashtable: Object): Object;
  VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactory;
BEGIN
    BaseResourceAnimationInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseResourceAnimationInterfaceFactoryInterfaceFactory__init_4__pTOOO(this, l_name, l_hashtable, l_rectangleHashtable, l_rectangleArrayHashtable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseResourceAnimationInterfaceFactoryInterfaceFactory__new_4__pTOOO;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_init_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Available List of Animations: ")), jm_toString_0__h__cABHashtable(this.f_hashtable))), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        BaseResourceAnimationInterfaceFactoryInterfaceFactory__u_setInitialized_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_initImageCache_2__pOI_rV*(l_imageCache: Object; l_level: INTEGER), EXTENSIBLE;
BEGIN
END m_initImageCache_2__pOI_rV;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_add_2__pTO_rV*(l_resource: Object; l_animationInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
        IF jm_containsKey_1__hO__cABHashtable(this.f_hashtable, l_resource) THEN
            jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Resource Already Created: ")), l_resource))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cABHashtable(this.f_hashtable, l_resource, l_animationInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pTO_rV;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getBasicAnimationInterfaceFactoryInstance_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_basicAnimationInterfaceFactoryInterfaceCanBeNull: Object;
BEGIN
        l_basicAnimationInterfaceFactoryInterfaceCanBeNull := jm_get_1__hT__cABHashtable(this.f_hashtable, l_resource);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_basicAnimationInterfaceFactoryInterfaceCanBeNull = NIL) THEN
            RETURN NullAnimationFactory__sget_NULL_NOT_FOR_USE_ANIMATION_FACTORY();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicAnimationInterfaceFactoryInterface(l_basicAnimationInterfaceFactoryInterfaceCanBeNull);
    RETURN NIL;
END m_getBasicAnimationInterfaceFactoryInstance_1__pT_rO;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getRectangle_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_rectangleCanBeNull: Object;
BEGIN
        l_rectangleCanBeNull := jm_get_1__hT__cABHashtable(this.f_rectangleHashtable, l_resource);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_rectangleCanBeNull = NIL) THEN
            RETURN RectangleFactory__sget_SINGLETON();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_Rectangle(l_rectangleCanBeNull);
    RETURN NIL;
END m_getRectangle_1__pT_rO;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_addRectangle_2__pTO_rV*(l_resource: Object; l_rectangle: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTO__cABHashtable(this.f_rectangleHashtable, l_resource, l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
END m_addRectangle_2__pTO_rV;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getRectangleArrayOfArrays_1__pT_rAO2*(l_resource: Object): JObjArray, EXTENSIBLE;
  VAR
    l_valueCanBeNull: Object;
    l_rectangleArrayOfArrays: JObjArray;
BEGIN
        l_valueCanBeNull := jm_get_1__hT__cABHashtable(this.f_rectangleArrayOfArraysHashtable, l_resource);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_valueCanBeNull # NIL) THEN
            l_rectangleArrayOfArrays := jr_toObjArray(l_valueCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_rectangleArrayOfArrays;
        ELSE
            RETURN RectangleFactory__sget_ARRAY_OF_ARRAYS();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRectangleArrayOfArrays_1__pT_rAO2;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_addRectangleArrayOfArrays_2__pTAO2_rV*(l_resource: Object; l_rectangleArrayOfArrays: JObjArray), EXTENSIBLE;
BEGIN
        jm_put_2__hTAO2__cABHashtable(this.f_rectangleArrayOfArraysHashtable, l_resource, l_rectangleArrayOfArrays);
        IF jr_exc # NIL THEN RETURN END;
END m_addRectangleArrayOfArrays_2__pTAO2_rV;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_isFeature_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isFeature_0__p_rZ;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_isLoadingLevel_1__pI_rZ*(l_level: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_resourceLoadingLevelFactory: Object;
BEGIN
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_ALL__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLoadingLevel_1__pI_rZ;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h(jr_classOf(this.jself))), jgetf_SEMICOLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), this.f_name));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getHashtable_0__p_rO;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getRectangleHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rectangleHashtable;
    RETURN NIL;
END m_getRectangleHashtable_0__p_rO;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_getRectangleArrayOfArraysHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rectangleArrayOfArraysHashtable;
    RETURN NIL;
END m_getRectangleArrayOfArraysHashtable_0__p_rO;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_setInitialized_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_initialized := l_initialized;
END m_setInitialized_1__pZ_rV;
PROCEDURE (VAR this: BaseResourceAnimationInterfaceFactoryInterfaceFactoryDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;

