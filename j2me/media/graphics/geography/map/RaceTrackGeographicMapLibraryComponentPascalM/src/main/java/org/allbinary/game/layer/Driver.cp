(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass Driver extends Object*)
TYPE
  Driver* = POINTER TO DriverDesc;
  DriverDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_turnSpeed*: Object;
    f_trackPathSelectionSkill*: Object;
    f_aggression*: Object;
  END;
VAR
  Driver__sinit: BOOLEAN;
  Driver__sv_NULL_DRIVER*: Object;
PROCEDURE Driver__sget_NULL_DRIVER*(): Object; BEGIN Driver__clinit(); RETURN Driver__sv_NULL_DRIVER END Driver__sget_NULL_DRIVER;
PROCEDURE Driver__sset_NULL_DRIVER*(v: Object): Object; BEGIN Driver__clinit(); Driver__sv_NULL_DRIVER := v; RETURN v END Driver__sset_NULL_DRIVER;
PROCEDURE Driver__clinit*();
BEGIN
    IF Driver__sinit THEN RETURN END;
    Driver__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Driver__sv_NULL_DRIVER := Driver__new_3__hOOO(jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0), Aggression__new_3__hOOO(jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0)));
    IF jr_exc # NIL THEN RETURN END;
END Driver__clinit;
PROCEDURE Driver__initFields*(this: Driver);
BEGIN
    this.f_turnSpeed := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_trackPathSelectionSkill := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END Driver__initFields;
PROCEDURE Driver__init_3__pOOO*(this: Driver; l_turnSpeed: Object; l_trackPathSelectionSkill: Object; l_aggression: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Driver__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Driver__u_setTurnSpeed_1__hO(this, l_turnSpeed);
        IF jr_exc # NIL THEN RETURN END;
        Driver__u_setTrackPathSelectionSkill_1__hO(this, l_trackPathSelectionSkill);
        IF jr_exc # NIL THEN RETURN END;
        this.f_aggression := l_aggression;
END Driver__init_3__pOOO;
PROCEDURE Driver__new_3__pOOO*(l_turnSpeed: Object; l_trackPathSelectionSkill: Object; l_aggression: Object): Object;
  VAR this: Driver;
BEGIN
    Driver__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Driver__init_3__pOOO(this, l_turnSpeed, l_trackPathSelectionSkill, l_aggression);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Driver__new_3__pOOO;
PROCEDURE (VAR this: DriverDesc) m_getTurnSpeed_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_turnSpeed;
    RETURN NIL;
END m_getTurnSpeed_0__p_rO;
PROCEDURE (VAR this: DriverDesc) m_setTurnSpeed_1__pO_rV*(l_turnSpeed: Object), EXTENSIBLE;
BEGIN
        this.f_turnSpeed := l_turnSpeed;
END m_setTurnSpeed_1__pO_rV;
PROCEDURE (VAR this: DriverDesc) m_getTrackPathSelectionSkill_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_trackPathSelectionSkill;
    RETURN NIL;
END m_getTrackPathSelectionSkill_0__p_rO;
PROCEDURE (VAR this: DriverDesc) m_setTrackPathSelectionSkill_1__pO_rV*(l_trackPathSelectionSkill: Object), EXTENSIBLE;
BEGIN
        this.f_trackPathSelectionSkill := l_trackPathSelectionSkill;
END m_setTrackPathSelectionSkill_1__pO_rV;
PROCEDURE (VAR this: DriverDesc) m_getAggression_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_aggression;
    RETURN NIL;
END m_getAggression_0__p_rO;
PROCEDURE (VAR this: DriverDesc) m_setAggression_1__pO_rV*(l_aggression: Object), EXTENSIBLE;
BEGIN
        this.f_aggression := l_aggression;
END m_setAggression_1__pO_rV;

