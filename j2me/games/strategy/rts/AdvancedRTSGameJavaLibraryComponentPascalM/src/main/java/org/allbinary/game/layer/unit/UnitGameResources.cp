(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitGameResources extends BasicGameResources*)
TYPE
  UnitGameResources* = POINTER TO UnitGameResourcesDesc;
  UnitGameResourcesDesc* = EXTENSIBLE RECORD (BasicGameResourcesDesc)
    f_NAME*: Object;
    f_RESOURCE_ICON_ANIMATION*: Object;
    f_RESOURCE_ICON_BUILD*: Object;
    f_RESOURCE_ICON*: Object;
    f_ICON_SIZE*: Object;
  END;
VAR
  UnitGameResources__sinit: BOOLEAN;
  UnitGameResources__sv_ICON*: Object;
  UnitGameResources__sv_BUILD*: Object;
  UnitGameResources__sv_DESTROY*: Object;
  UnitGameResources__sv_ICON_BUILD*: Object;
PROCEDURE UnitGameResources__sget_ICON*(): Object; BEGIN UnitGameResources__clinit(); RETURN UnitGameResources__sv_ICON END UnitGameResources__sget_ICON;
PROCEDURE UnitGameResources__sset_ICON*(v: Object): Object; BEGIN UnitGameResources__clinit(); UnitGameResources__sv_ICON := v; RETURN v END UnitGameResources__sset_ICON;
PROCEDURE UnitGameResources__sget_BUILD*(): Object; BEGIN UnitGameResources__clinit(); RETURN UnitGameResources__sv_BUILD END UnitGameResources__sget_BUILD;
PROCEDURE UnitGameResources__sset_BUILD*(v: Object): Object; BEGIN UnitGameResources__clinit(); UnitGameResources__sv_BUILD := v; RETURN v END UnitGameResources__sset_BUILD;
PROCEDURE UnitGameResources__sget_DESTROY*(): Object; BEGIN UnitGameResources__clinit(); RETURN UnitGameResources__sv_DESTROY END UnitGameResources__sget_DESTROY;
PROCEDURE UnitGameResources__sset_DESTROY*(v: Object): Object; BEGIN UnitGameResources__clinit(); UnitGameResources__sv_DESTROY := v; RETURN v END UnitGameResources__sset_DESTROY;
PROCEDURE UnitGameResources__sget_ICON_BUILD*(): Object; BEGIN UnitGameResources__clinit(); RETURN UnitGameResources__sv_ICON_BUILD END UnitGameResources__sget_ICON_BUILD;
PROCEDURE UnitGameResources__sset_ICON_BUILD*(v: Object): Object; BEGIN UnitGameResources__clinit(); UnitGameResources__sv_ICON_BUILD := v; RETURN v END UnitGameResources__sset_ICON_BUILD;
PROCEDURE UnitGameResources__clinit*();
BEGIN
    IF UnitGameResources__sinit THEN RETURN END;
    UnitGameResources__sinit := TRUE;
    BasicGameResources__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitGameResources__sv_ICON := jr_str("_icon");
    IF jr_exc # NIL THEN RETURN END;
    UnitGameResources__sv_BUILD := jr_str("_build");
    IF jr_exc # NIL THEN RETURN END;
    UnitGameResources__sv_DESTROY := jr_str("_destroy");
    IF jr_exc # NIL THEN RETURN END;
    UnitGameResources__sv_ICON_BUILD := jr_concat(jr_str("_icon"), UnitGameResources__sget_BUILD());
    IF jr_exc # NIL THEN RETURN END;
END UnitGameResources__clinit;
PROCEDURE UnitGameResources__initFields*(this: UnitGameResources);
BEGIN
    this.f_NAME := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE_ICON_ANIMATION := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE_ICON_BUILD := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE_ICON := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_ICON_SIZE := jr_str("_64_by_64.png");
    IF jr_exc # NIL THEN RETURN END;
END UnitGameResources__initFields;
PROCEDURE UnitGameResources__init_0__p*(this: UnitGameResources);
BEGIN
    BasicGameResources__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnitGameResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UnitGameResources__init_0__p;
PROCEDURE UnitGameResources__new_0__p*(): Object;
  VAR this: UnitGameResources;
BEGIN
    UnitGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitGameResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitGameResources__new_0__p;
PROCEDURE (VAR this: UnitGameResourcesDesc) m_append_2__pTT_rV*(l_ROOT: Object; l_sizeString: Object), EXTENSIBLE;
  VAR
    l_string: Object;
BEGIN
        UnitGameResources__super_append_2__hTT(this.jself, l_ROOT, l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
        l_string := jm_getName_0__h__cGameGraphicsResourceUtil(GameGraphicsResourceUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), UnitGameResources__sget_DESTROY());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_DESTROY := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), UnitGameResources__sget_ICON());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_ICON_ANIMATION := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), UnitGameResources__sget_ICON());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), this.f_ICON_SIZE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_ICON := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), UnitGameResources__sget_ICON_BUILD());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), this.f_ICON_SIZE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_ICON_BUILD := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
END m_append_2__pTT_rV;
PROCEDURE (VAR this: UnitGameResourcesDesc) m_getString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF AndroidUtil__s_isAndroid_0__h() THEN
            RETURN jm_getStringForFeature_1__hO__cGameGraphicsResourceUtil(GameGraphicsResourceUtil__s_getInstance_0__h(), jgetf_SPRITE_QUARTER_ROTATION_GRAPHICS__cGraphicsFeatureFactory(GraphicsFeatureFactory__s_getInstance_0__h()));
        ELSE
            RETURN UnitGameResources__super_getString_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getString_0__p_rT;

