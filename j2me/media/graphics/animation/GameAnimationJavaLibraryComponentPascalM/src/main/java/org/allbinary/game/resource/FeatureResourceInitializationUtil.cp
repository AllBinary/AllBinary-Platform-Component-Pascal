(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.resource*)

(*jclass FeatureResourceInitializationUtil extends Object*)
TYPE
  FeatureResourceInitializationUtil* = POINTER TO FeatureResourceInitializationUtilDesc;
  FeatureResourceInitializationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  FeatureResourceInitializationUtil__sinit: BOOLEAN;
  FeatureResourceInitializationUtil__sv_instance*: Object;
PROCEDURE FeatureResourceInitializationUtil__sget_instance*(): Object; BEGIN FeatureResourceInitializationUtil__clinit(); RETURN FeatureResourceInitializationUtil__sv_instance END FeatureResourceInitializationUtil__sget_instance;
PROCEDURE FeatureResourceInitializationUtil__sset_instance*(v: Object): Object; BEGIN FeatureResourceInitializationUtil__clinit(); FeatureResourceInitializationUtil__sv_instance := v; RETURN v END FeatureResourceInitializationUtil__sset_instance;
PROCEDURE FeatureResourceInitializationUtil__clinit*();
BEGIN
    IF FeatureResourceInitializationUtil__sinit THEN RETURN END;
    FeatureResourceInitializationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FeatureResourceInitializationUtil__sv_instance := FeatureResourceInitializationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FeatureResourceInitializationUtil__clinit;
PROCEDURE FeatureResourceInitializationUtil__initFields*(this: FeatureResourceInitializationUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FeatureResourceInitializationUtil__initFields;
PROCEDURE FeatureResourceInitializationUtil__init_0__p*(this: FeatureResourceInitializationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FeatureResourceInitializationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FeatureResourceInitializationUtil__init_0__p;
PROCEDURE FeatureResourceInitializationUtil__new_0__p*(): Object;
  VAR this: FeatureResourceInitializationUtil;
BEGIN
    FeatureResourceInitializationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FeatureResourceInitializationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FeatureResourceInitializationUtil__new_0__p;
PROCEDURE FeatureResourceInitializationUtil__s_getInstance_0__p*(): Object;
BEGIN
    FeatureResourceInitializationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FeatureResourceInitializationUtil__sget_instance();
    RETURN NIL;
END FeatureResourceInitializationUtil__s_getInstance_0__p;
PROCEDURE (VAR this: FeatureResourceInitializationUtilDesc) m_init_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_featuredResourceFactory: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_featuredResourceFactory := FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_init_1__hI__cFeaturedResourceFactory(l_featuredResourceFactory, l_level);
        IF jr_exc # NIL THEN RETURN END;
        jm_init_1__hI__cFeaturedResourceRelativeRelationshipFactory(FeaturedResourceRelativeRelationshipFactory__s_getInstance_0__h(), l_level);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;

