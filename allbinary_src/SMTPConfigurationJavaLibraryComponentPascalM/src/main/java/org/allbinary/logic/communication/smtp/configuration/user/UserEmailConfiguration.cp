(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user*)

(*jclass UserEmailConfiguration extends Object implements UserEmailConfigurationInterface*)
TYPE
  UserEmailConfiguration* = POINTER TO UserEmailConfigurationDesc;
  UserEmailConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_userEmailEventsConfigurationInterface*: Object;
  END;
VAR
  UserEmailConfiguration__sinit: BOOLEAN;
PROCEDURE UserEmailConfiguration__clinit*();
BEGIN
    IF UserEmailConfiguration__sinit THEN RETURN END;
    UserEmailConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfiguration__clinit;
PROCEDURE UserEmailConfiguration__initFields*(this: UserEmailConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfiguration__initFields;
PROCEDURE UserEmailConfiguration__init_0__p*(this: UserEmailConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        UserEmailConfiguration__u_setUserEmailEventsConfigurationInterface_1__hO(this, UserEmailEventsConfiguration__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END UserEmailConfiguration__init_0__p;
PROCEDURE UserEmailConfiguration__new_0__p*(): Object;
  VAR this: UserEmailConfiguration;
BEGIN
    UserEmailConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailConfiguration__new_0__p;
PROCEDURE UserEmailConfiguration__init_1__pO*(this: UserEmailConfiguration; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        UserEmailConfiguration__u_setUserEmailEventsConfigurationInterface_1__hO(this, UserEmailEventsConfiguration__new_1__hO(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
END UserEmailConfiguration__init_1__pO;
PROCEDURE UserEmailConfiguration__new_1__pO*(l_hashMap: Object): Object;
  VAR this: UserEmailConfiguration;
BEGIN
    UserEmailConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailConfiguration__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailConfiguration__new_1__pO;
PROCEDURE (VAR this: UserEmailConfigurationDesc) m_getUserEmailEventsConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userEmailEventsConfigurationInterface;
    RETURN NIL;
END m_getUserEmailEventsConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserEmailConfigurationDesc) m_setUserEmailEventsConfigurationInterface_1__pO_rV*(l_userEmailEventsConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_userEmailEventsConfigurationInterface := l_userEmailEventsConfigurationInterface;
END m_setUserEmailEventsConfigurationInterface_1__pO_rV;

