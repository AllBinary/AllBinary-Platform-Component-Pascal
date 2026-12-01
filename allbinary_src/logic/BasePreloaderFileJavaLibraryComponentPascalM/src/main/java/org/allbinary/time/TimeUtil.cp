(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass TimeUtil extends Object*)
TYPE
  TimeUtil* = POINTER TO TimeUtilDesc;
  TimeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TimeUtil__sinit: BOOLEAN;
  TimeUtil__sv_instance*: Object;
  TimeUtil__sv_calendar*: Object;
PROCEDURE TimeUtil__sget_instance*(): Object; BEGIN TimeUtil__clinit(); RETURN TimeUtil__sv_instance END TimeUtil__sget_instance;
PROCEDURE TimeUtil__sset_instance*(v: Object): Object; BEGIN TimeUtil__clinit(); TimeUtil__sv_instance := v; RETURN v END TimeUtil__sset_instance;
PROCEDURE TimeUtil__sget_calendar*(): Object; BEGIN TimeUtil__clinit(); RETURN TimeUtil__sv_calendar END TimeUtil__sget_calendar;
PROCEDURE TimeUtil__sset_calendar*(v: Object): Object; BEGIN TimeUtil__clinit(); TimeUtil__sv_calendar := v; RETURN v END TimeUtil__sset_calendar;
PROCEDURE TimeUtil__clinit*();
BEGIN
    IF TimeUtil__sinit THEN RETURN END;
    TimeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TimeUtil__sv_instance := TimeUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    TimeUtil__sv_calendar := Calendar__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TimeUtil__clinit;
PROCEDURE TimeUtil__initFields*(this: TimeUtil);
BEGIN
END TimeUtil__initFields;
PROCEDURE TimeUtil__init_0__p*(this: TimeUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TimeUtil__init_0__p;
PROCEDURE TimeUtil__new_0__p*(): Object;
  VAR this: TimeUtil;
BEGIN
    TimeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeUtil__new_0__p;
PROCEDURE TimeUtil__s_getInstance_0__p*(): Object;
BEGIN
    TimeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TimeUtil__sget_instance();
    RETURN NIL;
END TimeUtil__s_getInstance_0__p;
PROCEDURE (VAR this: TimeUtilDesc) m_setCalendar_5__pOTTTT_rV*(l_calendar: Object; l_yearString: Object; l_monthString: Object; l_dayString: Object; l_hourString: Object), EXTENSIBLE;
  VAR
    l_year: INTEGER;
    l_month: INTEGER;
    l_day: INTEGER;
    l_hour: INTEGER;
BEGIN
        l_year := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_yearString));
        IF jr_exc # NIL THEN RETURN END;
        l_month := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_monthString));
        IF jr_exc # NIL THEN RETURN END;
        l_day := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_dayString));
        IF jr_exc # NIL THEN RETURN END;
        l_hour := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_hourString));
        IF jr_exc # NIL THEN RETURN END;
        jm_set_5__hIIIII__cCalendar(l_calendar, l_year, l_month, l_day, l_hour, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_setCalendar_5__pOTTTT_rV;
PROCEDURE (VAR this: TimeUtilDesc) m_setCalendarWithTime_7__pOTTTTTT_rV*(l_calendar: Object; l_yearString: Object; l_monthString: Object; l_dayString: Object; l_hourString: Object; l_minuteString: Object; l_secondString: Object), EXTENSIBLE;
  VAR
    l_year: INTEGER;
    l_month: INTEGER;
    l_day: INTEGER;
    l_hour: INTEGER;
    l_minute: INTEGER;
    l_second: INTEGER;
BEGIN
        l_year := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_yearString));
        IF jr_exc # NIL THEN RETURN END;
        l_month := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_monthString));
        IF jr_exc # NIL THEN RETURN END;
        l_day := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_dayString));
        IF jr_exc # NIL THEN RETURN END;
        l_hour := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_hourString));
        IF jr_exc # NIL THEN RETURN END;
        l_minute := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_minuteString));
        IF jr_exc # NIL THEN RETURN END;
        l_second := jm_intValue_0__h__cInteger(Integer__new_1__hT(l_secondString));
        IF jr_exc # NIL THEN RETURN END;
        jm_set_6__hIIIIII__cCalendar(l_calendar, l_year, l_month, l_day, l_hour, l_minute, l_second);
        IF jr_exc # NIL THEN RETURN END;
END m_setCalendarWithTime_7__pOTTTTTT_rV;
PROCEDURE (VAR this: TimeUtilDesc) m_setExpirationCalendar_7__pOTTTTTT_rV*(l_calendar: Object; l_yearsString: Object; l_monthsString: Object; l_daysString: Object; l_hoursString: Object; l_minutesString: Object; l_secondsString: Object), EXTENSIBLE;
  VAR
    l_year: INTEGER;
    l_month: INTEGER;
    l_day: INTEGER;
    l_hour: INTEGER;
    l_minute: INTEGER;
    l_second: INTEGER;
BEGIN
        l_year := (jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_YEAR()) + jm_intValue_0__h__cInteger(Integer__new_1__hT(l_yearsString)));
        IF jr_exc # NIL THEN RETURN END;
        l_month := (jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_MONTH()) + jm_intValue_0__h__cInteger(Integer__new_1__hT(l_monthsString)));
        IF jr_exc # NIL THEN RETURN END;
        l_day := (jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_DAY_OF_MONTH()) + jm_intValue_0__h__cInteger(Integer__new_1__hT(l_daysString)));
        IF jr_exc # NIL THEN RETURN END;
        l_hour := (jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_HOUR()) + jm_intValue_0__h__cInteger(Integer__new_1__hT(l_hoursString)));
        IF jr_exc # NIL THEN RETURN END;
        l_minute := (jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_MINUTE()) + jm_intValue_0__h__cInteger(Integer__new_1__hT(l_minutesString)));
        IF jr_exc # NIL THEN RETURN END;
        l_second := (jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_SECOND()) + jm_intValue_0__h__cInteger(Integer__new_1__hT(l_secondsString)));
        IF jr_exc # NIL THEN RETURN END;
        jm_set_6__hIIIIII__cCalendar(l_calendar, l_year, l_month, l_day, l_hour, l_minute, l_second);
        IF jr_exc # NIL THEN RETURN END;
END m_setExpirationCalendar_7__pOTTTTTT_rV;
PROCEDURE (VAR this: TimeUtilDesc) m_getTotalTime_6__pTTTTTT_rJ*(l_yearString: Object; l_monthString: Object; l_dayString: Object; l_hourString: Object; l_minuteString: Object; l_secondString: Object): LONGINT, EXTENSIBLE;
  VAR
    l_time: LONGINT;
    l_timeDelta: LONGINT;
BEGIN
        l_time := jm_getTimeInMillis_0__h__cCalendar(TimeUtil__sget_calendar());
        IF jr_exc # NIL THEN RETURN 0 END;
        TimeUtil__u_setExpirationCalendar_7__hOTTTTTT(this.jself, TimeUtil__sget_calendar(), l_yearString, l_monthString, l_dayString, l_hourString, l_minuteString, l_secondString);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_timeDelta := jm_getTimeInMillis_0__h__cCalendar(TimeUtil__sget_calendar());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (l_timeDelta - l_time);
    RETURN 0;
END m_getTotalTime_6__pTTTTTT_rJ;

