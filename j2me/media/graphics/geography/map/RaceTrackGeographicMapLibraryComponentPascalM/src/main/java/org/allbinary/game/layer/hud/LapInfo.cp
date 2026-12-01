(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.hud*)

(*jclass LapInfo extends Object*)
TYPE
  LapInfo* = POINTER TO LapInfoDesc;
  LapInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_numberOfLaps*: INTEGER;
    f_totalLaps*: INTEGER;
  END;
VAR
  LapInfo__sinit: BOOLEAN;
  LapInfo__sv_NULL_LAP_INFO*: Object;
PROCEDURE LapInfo__sget_NULL_LAP_INFO*(): Object; BEGIN LapInfo__clinit(); RETURN LapInfo__sv_NULL_LAP_INFO END LapInfo__sget_NULL_LAP_INFO;
PROCEDURE LapInfo__sset_NULL_LAP_INFO*(v: Object): Object; BEGIN LapInfo__clinit(); LapInfo__sv_NULL_LAP_INFO := v; RETURN v END LapInfo__sset_NULL_LAP_INFO;
PROCEDURE LapInfo__clinit*();
BEGIN
    IF LapInfo__sinit THEN RETURN END;
    LapInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LapInfo__sv_NULL_LAP_INFO := LapInfo__new_1__hI((-1));
    IF jr_exc # NIL THEN RETURN END;
END LapInfo__clinit;
PROCEDURE LapInfo__initFields*(this: LapInfo);
BEGIN
END LapInfo__initFields;
PROCEDURE LapInfo__init_1__pI*(this: LapInfo; l_totalLaps: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LapInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_totalLaps := l_totalLaps;
        this.f_numberOfLaps := 1;
END LapInfo__init_1__pI;
PROCEDURE LapInfo__new_1__pI*(l_totalLaps: INTEGER): Object;
  VAR this: LapInfo;
BEGIN
    LapInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LapInfo__init_1__pI(this, l_totalLaps);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LapInfo__new_1__pI;
PROCEDURE (VAR this: LapInfoDesc) m_add_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_numberOfLaps := this.f_numberOfLaps + 1;
END m_add_0__p_rV;
PROCEDURE (VAR this: LapInfoDesc) m_getCurrentLap_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_numberOfLaps;
    RETURN 0;
END m_getCurrentLap_0__p_rI;
PROCEDURE (VAR this: LapInfoDesc) m_getTotalLaps_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalLaps;
    RETURN 0;
END m_getTotalLaps_0__p_rI;
PROCEDURE (VAR this: LapInfoDesc) m_isDone_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_numberOfLaps >= this.f_totalLaps) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isDone_0__p_rZ;
PROCEDURE (VAR this: LapInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("isDone: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, LapInfo__u_isDone_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" CurrentLap: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, LapInfo__u_getCurrentLap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Total Laps: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, LapInfo__u_getTotalLaps_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

