(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.resource*)

(*jclass FeaturedResourceFactory extends Object*)
TYPE
  FeaturedResourceFactory* = POINTER TO FeaturedResourceFactoryDesc;
  FeaturedResourceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_list*: Object;
    f_commonStrings*: Object;
    f_ANIMATION_FEATURES*: Object;
    f_IMAGE_LABEL*: Object;
    f_IMAGE_GRAPHICS_ARRAY*: Object;
    f_IMAGE_GRAPHICS_ROTATION*: Object;
    f_SPRITE_QUARTER*: Object;
    f_SPRITE_FULL*: Object;
    f_IS_LOADING_LEVEL_LABEL*: Object;
    f_IS_FEATURE*: Object;
    f_GAME_FEATURE_CONTROLLED*: Object;
  END;
VAR
  FeaturedResourceFactory__sinit: BOOLEAN;
PROCEDURE FeaturedResourceFactory__clinit*();
BEGIN
    IF FeaturedResourceFactory__sinit THEN RETURN END;
    FeaturedResourceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FeaturedResourceFactory__clinit;
PROCEDURE FeaturedResourceFactory__initFields*(this: FeaturedResourceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ANIMATION_FEATURES := jr_str("Animation Features: Vector: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE_LABEL := jr_str(" Image: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE_GRAPHICS_ARRAY := jr_str("Image Array: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE_GRAPHICS_ROTATION := jr_str("Image Rotate: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPRITE_QUARTER := jr_str(" Sprite Quarter: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPRITE_FULL := jr_str(" Sprite Full: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_LOADING_LEVEL_LABEL := jr_str(" isLoadingLevel ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_FEATURE := jr_str(" isFeature: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAME_FEATURE_CONTROLLED := jr_str("GameFeatureControlledInterface: ");
    IF jr_exc # NIL THEN RETURN END;
END FeaturedResourceFactory__initFields;
PROCEDURE FeaturedResourceFactory__init_0__p*(this: FeaturedResourceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FeaturedResourceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FeaturedResourceFactory__init_0__p;
PROCEDURE FeaturedResourceFactory__new_0__p*(): Object;
  VAR this: FeaturedResourceFactory;
BEGIN
    FeaturedResourceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FeaturedResourceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FeaturedResourceFactory__new_0__p;
PROCEDURE (VAR this: FeaturedResourceFactoryDesc) m_init_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_featureInterface: Object;
    l_isLoadingLevel: BOOLEAN;
    l_isFeature: BOOLEAN;
    l_index: INTEGER;
    l_features: Object;
    l_graphicsFeatureFactory: Object;
    l_stringBuffer: Object;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_featureInterface := jcast_GameFeatureControlledInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_isLoadingLevel := jm_isLoadingLevel_1__hI__cGameFeatureControlledInterface(l_featureInterface, l_level);
            IF jr_exc # NIL THEN RETURN END;
            l_isFeature := jm_isFeature_0__h__cGameFeatureControlledInterface(l_featureInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_GAME_FEATURE_CONTROLLED), jm_toString_0__h__cGameFeatureControlledInterface(l_featureInterface)), this.f_IS_LOADING_LEVEL_LABEL), jm_getLevelString_1__hI__cResourceLoadingLevelFactory(ResourceLoadingLevelFactory__s_getInstance_0__h(), l_level)), jgetf_COLON_SEP__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_isLoadingLevel), this.f_IS_FEATURE), l_isFeature)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isLoadingLevel & l_isFeature) THEN
                jm_init_1__hI__cGameFeatureControlledInterface(l_featureInterface, l_level);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_graphicsFeatureFactory := GraphicsFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_ANIMATION_FEATURES);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(l_features, jgetf_VECTOR_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IMAGE_LABEL);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(l_features, jgetf_IMAGE_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_IMAGE_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)) THEN
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IMAGE_GRAPHICS_ARRAY);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(l_features, jgetf_IMAGE_TO_ARRAY_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IMAGE_GRAPHICS_ROTATION);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(l_features, jgetf_IMAGE_TO_ARRAY_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPRITE_QUARTER);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(l_features, jgetf_SPRITE_QUARTER_ROTATION_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPRITE_FULL);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFeature_1__hO__cFeatures(l_features, jgetf_SPRITE_FULL_GRAPHICS__cGraphicsFeatureFactory(l_graphicsFeatureFactory)));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: FeaturedResourceFactoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: FeaturedResourceFactoryDesc) m_add_1__pO_rV*(l_featureInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_featureInterface))), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, l_featureInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: FeaturedResourceFactoryDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

