(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass TimeStampUtil extends Object*)
TYPE
  TimeStampUtil* = POINTER TO TimeStampUtilDesc;
  TimeStampUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_simpleDataFormat*: Object;
  END;
VAR
  TimeStampUtil__sinit: BOOLEAN;
  TimeStampUtil__sv_instance*: Object;
PROCEDURE TimeStampUtil__sget_instance*(): Object; BEGIN TimeStampUtil__clinit(); RETURN TimeStampUtil__sv_instance END TimeStampUtil__sget_instance;
PROCEDURE TimeStampUtil__sset_instance*(v: Object): Object; BEGIN TimeStampUtil__clinit(); TimeStampUtil__sv_instance := v; RETURN v END TimeStampUtil__sset_instance;
PROCEDURE TimeStampUtil__clinit*();
BEGIN
    IF TimeStampUtil__sinit THEN RETURN END;
    TimeStampUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TimeStampUtil__sv_instance := TimeStampUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TimeStampUtil__clinit;
PROCEDURE TimeStampUtil__initFields*(this: TimeStampUtil);
BEGIN
    this.f_simpleDataFormat := SimpleDateFormat__new_1__hT(jr_str("yyyy-MM-dd HH:mm:ss.SSS"));
    IF jr_exc # NIL THEN RETURN END;
END TimeStampUtil__initFields;
PROCEDURE TimeStampUtil__s_getInstance_0__p*(): Object;
BEGIN
    TimeStampUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TimeStampUtil__sget_instance();
    RETURN NIL;
END TimeStampUtil__s_getInstance_0__p;
PROCEDURE TimeStampUtil__init_0__p*(this: TimeStampUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeStampUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TimeStampUtil__init_0__p;
PROCEDURE TimeStampUtil__new_0__p*(): Object;
  VAR this: TimeStampUtil;
BEGIN
    TimeStampUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeStampUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeStampUtil__new_0__p;
PROCEDURE (VAR this: TimeStampUtilDesc) m_getAsString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_date: Object;
BEGIN
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_date := jm_getTime_0__h__cCalendar(l_calendar);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_format_1__hO__cSimpleDateFormat(this.f_simpleDataFormat, l_date);
    RETURN NIL;
END m_getAsString_0__p_rT;

