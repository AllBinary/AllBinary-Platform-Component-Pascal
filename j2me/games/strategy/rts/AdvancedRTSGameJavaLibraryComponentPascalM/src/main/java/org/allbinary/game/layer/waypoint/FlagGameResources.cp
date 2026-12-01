(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass FlagGameResources extends BasicGameResources*)
TYPE
  FlagGameResources* = POINTER TO FlagGameResourcesDesc;
  FlagGameResourcesDesc* = EXTENSIBLE RECORD (BasicGameResourcesDesc)
    f_NAME*: Object;
    f_RESOURCE_ICON_ANIMATION*: Object;
    f_RESOURCE_ICON_BUILD*: Object;
    f_RESOURCE_ICON*: Object;
    f_ICON_SIZE*: Object;
  END;
VAR
  FlagGameResources__sinit: BOOLEAN;
  FlagGameResources__sv_ICON*: Object;
  FlagGameResources__sv_BUILD*: Object;
  FlagGameResources__sv_DESTROY*: Object;
  FlagGameResources__sv_ICON_BUILD*: Object;
PROCEDURE FlagGameResources__sget_ICON*(): Object; BEGIN FlagGameResources__clinit(); RETURN FlagGameResources__sv_ICON END FlagGameResources__sget_ICON;
PROCEDURE FlagGameResources__sset_ICON*(v: Object): Object; BEGIN FlagGameResources__clinit(); FlagGameResources__sv_ICON := v; RETURN v END FlagGameResources__sset_ICON;
PROCEDURE FlagGameResources__sget_BUILD*(): Object; BEGIN FlagGameResources__clinit(); RETURN FlagGameResources__sv_BUILD END FlagGameResources__sget_BUILD;
PROCEDURE FlagGameResources__sset_BUILD*(v: Object): Object; BEGIN FlagGameResources__clinit(); FlagGameResources__sv_BUILD := v; RETURN v END FlagGameResources__sset_BUILD;
PROCEDURE FlagGameResources__sget_DESTROY*(): Object; BEGIN FlagGameResources__clinit(); RETURN FlagGameResources__sv_DESTROY END FlagGameResources__sget_DESTROY;
PROCEDURE FlagGameResources__sset_DESTROY*(v: Object): Object; BEGIN FlagGameResources__clinit(); FlagGameResources__sv_DESTROY := v; RETURN v END FlagGameResources__sset_DESTROY;
PROCEDURE FlagGameResources__sget_ICON_BUILD*(): Object; BEGIN FlagGameResources__clinit(); RETURN FlagGameResources__sv_ICON_BUILD END FlagGameResources__sget_ICON_BUILD;
PROCEDURE FlagGameResources__sset_ICON_BUILD*(v: Object): Object; BEGIN FlagGameResources__clinit(); FlagGameResources__sv_ICON_BUILD := v; RETURN v END FlagGameResources__sset_ICON_BUILD;
PROCEDURE FlagGameResources__clinit*();
BEGIN
    IF FlagGameResources__sinit THEN RETURN END;
    FlagGameResources__sinit := TRUE;
    BasicGameResources__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FlagGameResources__sv_ICON := jr_str("_icon");
    IF jr_exc # NIL THEN RETURN END;
    FlagGameResources__sv_BUILD := jr_str("_build");
    IF jr_exc # NIL THEN RETURN END;
    FlagGameResources__sv_DESTROY := jr_str("_destroy");
    IF jr_exc # NIL THEN RETURN END;
    FlagGameResources__sv_ICON_BUILD := jr_concat(jr_str("_icon"), FlagGameResources__sget_BUILD());
    IF jr_exc # NIL THEN RETURN END;
END FlagGameResources__clinit;
PROCEDURE FlagGameResources__initFields*(this: FlagGameResources);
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
END FlagGameResources__initFields;
PROCEDURE FlagGameResources__init_0__p*(this: FlagGameResources);
BEGIN
    BasicGameResources__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FlagGameResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FlagGameResources__init_0__p;
PROCEDURE FlagGameResources__new_0__p*(): Object;
  VAR this: FlagGameResources;
BEGIN
    FlagGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FlagGameResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FlagGameResources__new_0__p;
PROCEDURE (VAR this: FlagGameResourcesDesc) m_append_2__pTT_rV*(l_ROOT: Object; l_sizeString: Object), EXTENSIBLE;
  VAR
    l_string: Object;
BEGIN
        FlagGameResources__super_append_2__hTT(this.jself, l_ROOT, l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
        l_string := jm_getName_0__h__cGameGraphicsResourceUtil(GameGraphicsResourceUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), FlagGameResources__sget_DESTROY());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_DESTROY := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), FlagGameResources__sget_ICON());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_ICON_ANIMATION := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(BasicGameResources__sget_stringBuffer(), 0, jm_length_0__h__cStringMaker(BasicGameResources__sget_stringBuffer()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_ROOT);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), FlagGameResources__sget_ICON());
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
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), FlagGameResources__sget_ICON_BUILD());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), l_string);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(BasicGameResources__sget_stringBuffer(), this.f_ICON_SIZE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE_ICON_BUILD := jm_toString_0__h__cStringMaker(BasicGameResources__sget_stringBuffer());
        IF jr_exc # NIL THEN RETURN END;
END m_append_2__pTT_rV;

