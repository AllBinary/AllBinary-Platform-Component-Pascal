(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LockedFeatureNotificationUtil extends Object*)
TYPE
  LockedFeatureNotificationUtil* = POINTER TO LockedFeatureNotificationUtilDesc;
  LockedFeatureNotificationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_gameNotificationEvent*: Object;
  END;
VAR
  LockedFeatureNotificationUtil__sinit: BOOLEAN;
  LockedFeatureNotificationUtil__sv_instance*: Object;
PROCEDURE LockedFeatureNotificationUtil__sget_instance*(): Object; BEGIN LockedFeatureNotificationUtil__clinit(); RETURN LockedFeatureNotificationUtil__sv_instance END LockedFeatureNotificationUtil__sget_instance;
PROCEDURE LockedFeatureNotificationUtil__sset_instance*(v: Object): Object; BEGIN LockedFeatureNotificationUtil__clinit(); LockedFeatureNotificationUtil__sv_instance := v; RETURN v END LockedFeatureNotificationUtil__sset_instance;
PROCEDURE LockedFeatureNotificationUtil__clinit*();
BEGIN
    IF LockedFeatureNotificationUtil__sinit THEN RETURN END;
    LockedFeatureNotificationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LockedFeatureNotificationUtil__sv_instance := LockedFeatureNotificationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LockedFeatureNotificationUtil__clinit;
PROCEDURE LockedFeatureNotificationUtil__initFields*(this: LockedFeatureNotificationUtil);
BEGIN
    this.f_gameNotificationEvent := GameNotificationEvent__new_5__hOTOOO(this, jgetf_LOCKED__cLicenseStrings(LicenseStrings__s_getInstance_0__h()), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 3), jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END LockedFeatureNotificationUtil__initFields;
PROCEDURE LockedFeatureNotificationUtil__init_0__p*(this: LockedFeatureNotificationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LockedFeatureNotificationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LockedFeatureNotificationUtil__init_0__p;
PROCEDURE LockedFeatureNotificationUtil__new_0__p*(): Object;
  VAR this: LockedFeatureNotificationUtil;
BEGIN
    LockedFeatureNotificationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LockedFeatureNotificationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LockedFeatureNotificationUtil__new_0__p;
PROCEDURE LockedFeatureNotificationUtil__s_getInstance_0__p*(): Object;
BEGIN
    LockedFeatureNotificationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LockedFeatureNotificationUtil__sget_instance();
    RETURN NIL;
END LockedFeatureNotificationUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LockedFeatureNotificationUtilDesc) m_fire_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cPlayerQueue(PrimaryPlayerQueueFactory__s_getInstance_0__h(), ErrorSound__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_gameNotificationEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_fire_0__p_rV;
PROCEDURE (VAR this: LockedFeatureNotificationUtilDesc) m_fireWithColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cPlayerQueue(PrimaryPlayerQueueFactory__s_getInstance_0__h(), ErrorSound__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cGameNotificationEvent(this.f_gameNotificationEvent, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cGameNotificationEventHandler(GameNotificationEventHandler__s_getInstance_0__h(), this.f_gameNotificationEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_fireWithColor_1__pO_rV;

