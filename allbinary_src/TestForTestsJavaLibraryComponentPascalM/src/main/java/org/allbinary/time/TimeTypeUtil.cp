(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass TimeTypeUtil extends Object*)
TYPE
  TimeTypeUtil* = POINTER TO TimeTypeUtilDesc;
  TimeTypeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NIGHT*: Object;
    f_DAY*: Object;
  END;
VAR
  TimeTypeUtil__sinit: BOOLEAN;
  TimeTypeUtil__sv_instance*: Object;
PROCEDURE TimeTypeUtil__sget_instance*(): Object; BEGIN TimeTypeUtil__clinit(); RETURN TimeTypeUtil__sv_instance END TimeTypeUtil__sget_instance;
PROCEDURE TimeTypeUtil__sset_instance*(v: Object): Object; BEGIN TimeTypeUtil__clinit(); TimeTypeUtil__sv_instance := v; RETURN v END TimeTypeUtil__sset_instance;
PROCEDURE TimeTypeUtil__clinit*();
BEGIN
    IF TimeTypeUtil__sinit THEN RETURN END;
    TimeTypeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TimeTypeUtil__sv_instance := TimeTypeUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TimeTypeUtil__clinit;
PROCEDURE TimeTypeUtil__initFields*(this: TimeTypeUtil);
BEGIN
    this.f_NIGHT := jr_str("Night");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DAY := jr_str("Day");
    IF jr_exc # NIL THEN RETURN END;
END TimeTypeUtil__initFields;
PROCEDURE TimeTypeUtil__init_0__p*(this: TimeTypeUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeTypeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TimeTypeUtil__init_0__p;
PROCEDURE TimeTypeUtil__new_0__p*(): Object;
  VAR this: TimeTypeUtil;
BEGIN
    TimeTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeTypeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeTypeUtil__new_0__p;
PROCEDURE TimeTypeUtil__s_getInstance_0__p*(): Object;
BEGIN
    TimeTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TimeTypeUtil__sget_instance();
    RETURN NIL;
END TimeTypeUtil__s_getInstance_0__p;
PROCEDURE (VAR this: TimeTypeUtilDesc) m_isNight_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_hoursOfDay: INTEGER;
BEGIN
        l_hoursOfDay := TimeTypeUtil__u_getHourOfDay_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN ((l_hoursOfDay < 6) OR (l_hoursOfDay > 18));
    RETURN FALSE;
END m_isNight_0__p_rZ;
PROCEDURE (VAR this: TimeTypeUtilDesc) m_getHourOfDay_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_calendar: Object;
BEGIN
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_HOUR_OF_DAY());
    RETURN 0;
END m_getHourOfDay_0__p_rI;
PROCEDURE (VAR this: TimeTypeUtilDesc) m_getNightOrDay_0__p_rT*(): Object, EXTENSIBLE;
  PROCEDURE jif_N66852(): Object;
  BEGIN
    IF TimeTypeUtil__u_isNight_0__h(this.jself) THEN RETURN this.f_NIGHT ELSE RETURN this.f_DAY END;
  END jif_N66852;
BEGIN
        RETURN jif_N66852();
    RETURN NIL;
END m_getNightOrDay_0__p_rT;
PROCEDURE (VAR this: TimeTypeUtilDesc) m_getHourOfDay_1__pJ_rI*(l_timeInMillis: LONGINT): INTEGER, EXTENSIBLE;
  VAR
    l_calendar: Object;
BEGIN
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_setTimeInMillis_1__hJ__cCalendar(l_calendar, l_timeInMillis);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_HOUR_OF_DAY());
    RETURN 0;
END m_getHourOfDay_1__pJ_rI;
PROCEDURE (VAR this: TimeTypeUtilDesc) m_isNight_1__pJ_rZ*(l_timeInMillis: LONGINT): BOOLEAN, EXTENSIBLE;
  VAR
    l_hoursOfDay: INTEGER;
BEGIN
        l_hoursOfDay := TimeTypeUtil__u_getHourOfDay_1__hJ(this.jself, l_timeInMillis);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN ((l_hoursOfDay < 6) OR (l_hoursOfDay > 18));
    RETURN FALSE;
END m_isNight_1__pJ_rZ;
PROCEDURE (VAR this: TimeTypeUtilDesc) m_getNightOrDay_1__pJ_rT*(l_timeInMillis: LONGINT): Object, EXTENSIBLE;
  PROCEDURE jif_N67226(): Object;
  BEGIN
    IF TimeTypeUtil__u_isNight_1__hJ(this.jself, l_timeInMillis) THEN RETURN this.f_NIGHT ELSE RETURN this.f_DAY END;
  END jif_N67226;
BEGIN
        RETURN jif_N67226();
    RETURN NIL;
END m_getNightOrDay_1__pJ_rT;

