(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.configuration*)

(*jclass ContextConfiguration extends Object implements ContextConfigurationInterface*)
TYPE
  ContextConfiguration* = POINTER TO ContextConfigurationDesc;
  ContextConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_emailServerConfigurationInterface*: Object;
  END;
VAR
  ContextConfiguration__sinit: BOOLEAN;
PROCEDURE ContextConfiguration__clinit*();
BEGIN
    IF ContextConfiguration__sinit THEN RETURN END;
    ContextConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfiguration__clinit;
PROCEDURE ContextConfiguration__initFields*(this: ContextConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfiguration__initFields;
PROCEDURE ContextConfiguration__init_0__p*(this: ContextConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("ContextConfiguration"));
        IF jr_exc # NIL THEN RETURN END;
        ContextConfiguration__u_setEmailServerConfigurationInterface_1__hO(this, jcast_EmailServerConfigurationInterface(EmailServerConfiguration__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END ContextConfiguration__init_0__p;
PROCEDURE ContextConfiguration__new_0__p*(): Object;
  VAR this: ContextConfiguration;
BEGIN
    ContextConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfiguration__new_0__p;
PROCEDURE ContextConfiguration__init_1__pO*(this: ContextConfiguration; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("ContextConfiguration(HashMap)"));
        IF jr_exc # NIL THEN RETURN END;
        ContextConfiguration__u_setEmailServerConfigurationInterface_1__hO(this, jcast_EmailServerConfigurationInterface(EmailServerConfiguration__new_1__hO(l_hashMap)));
        IF jr_exc # NIL THEN RETURN END;
END ContextConfiguration__init_1__pO;
PROCEDURE ContextConfiguration__new_1__pO*(l_hashMap: Object): Object;
  VAR this: ContextConfiguration;
BEGIN
    ContextConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfiguration__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfiguration__new_1__pO;
PROCEDURE (VAR this: ContextConfigurationDesc) m_getEmailServerConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_emailServerConfigurationInterface;
    RETURN NIL;
END m_getEmailServerConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: ContextConfigurationDesc) m_setEmailServerConfigurationInterface_1__pO_rV*(l_emailServerConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_emailServerConfigurationInterface := l_emailServerConfigurationInterface;
END m_setEmailServerConfigurationInterface_1__pO_rV;

