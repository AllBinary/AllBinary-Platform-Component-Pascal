(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.time*)

(*jclass Time extends Object*)
TYPE
  Time* = POINTER TO TimeDesc;
  TimeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeLong*: Object;
  END;
VAR
  Time__sinit: BOOLEAN;
PROCEDURE Time__clinit*();
BEGIN
    IF Time__sinit THEN RETURN END;
    Time__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Time__clinit;
PROCEDURE Time__initFields*(this: Time);
BEGIN
END Time__initFields;
PROCEDURE Time__init_1__pT*(this: Time; l_time: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Time__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_timeLong := Long__new_1__hT(l_time);
        IF jr_exc # NIL THEN RETURN END;
END Time__init_1__pT;
PROCEDURE Time__new_1__pT*(l_time: Object): Object;
  VAR this: Time;
BEGIN
    Time__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Time__init_1__pT(this, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Time__new_1__pT;
PROCEDURE Time__init_1__pJ*(this: Time; l_time: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Time__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_timeLong := Long__new_1__hJ(l_time);
        IF jr_exc # NIL THEN RETURN END;
END Time__init_1__pJ;
PROCEDURE Time__new_1__pJ*(l_time: LONGINT): Object;
  VAR this: Time;
BEGIN
    Time__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Time__init_1__pJ(this, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Time__new_1__pJ;
PROCEDURE (VAR this: TimeDesc) m_getLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeLong;
    RETURN NIL;
END m_getLong_0__p_rO;
PROCEDURE (VAR this: TimeDesc) m_getlong_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_longValue_0__h__cLong(this.f_timeLong);
    RETURN 0;
END m_getlong_0__p_rJ;
PROCEDURE (VAR this: TimeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(Time__u_getLong_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;

