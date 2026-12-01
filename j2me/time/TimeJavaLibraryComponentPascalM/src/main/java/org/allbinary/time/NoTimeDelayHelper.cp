(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass NoTimeDelayHelper extends TimeDelayHelper*)
TYPE
  NoTimeDelayHelper* = POINTER TO NoTimeDelayHelperDesc;
  NoTimeDelayHelperDesc* = EXTENSIBLE RECORD (TimeDelayHelperDesc)
  END;
VAR
  NoTimeDelayHelper__sinit: BOOLEAN;
  NoTimeDelayHelper__sv_SINGLETON*: Object;
PROCEDURE NoTimeDelayHelper__sget_SINGLETON*(): Object; BEGIN NoTimeDelayHelper__clinit(); RETURN NoTimeDelayHelper__sv_SINGLETON END NoTimeDelayHelper__sget_SINGLETON;
PROCEDURE NoTimeDelayHelper__sset_SINGLETON*(v: Object): Object; BEGIN NoTimeDelayHelper__clinit(); NoTimeDelayHelper__sv_SINGLETON := v; RETURN v END NoTimeDelayHelper__sset_SINGLETON;
PROCEDURE NoTimeDelayHelper__clinit*();
BEGIN
    IF NoTimeDelayHelper__sinit THEN RETURN END;
    NoTimeDelayHelper__sinit := TRUE;
    TimeDelayHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoTimeDelayHelper__sv_SINGLETON := NoTimeDelayHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoTimeDelayHelper__clinit;
PROCEDURE NoTimeDelayHelper__initFields*(this: NoTimeDelayHelper);
BEGIN
END NoTimeDelayHelper__initFields;
PROCEDURE NoTimeDelayHelper__init_0__p*(this: NoTimeDelayHelper);
BEGIN
        TimeDelayHelper__init_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        NoTimeDelayHelper__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NoTimeDelayHelper__init_0__p;
PROCEDURE NoTimeDelayHelper__new_0__p*(): Object;
  VAR this: NoTimeDelayHelper;
BEGIN
    NoTimeDelayHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoTimeDelayHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoTimeDelayHelper__new_0__p;
PROCEDURE (VAR this: NoTimeDelayHelperDesc) m_isTimeTNT_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isTimeTNT_0__p_rZ;
PROCEDURE (VAR this: NoTimeDelayHelperDesc) m_isTimeSinceTNT_1__pI_rZ*(l_delay: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isTimeSinceTNT_1__pI_rZ;
PROCEDURE (VAR this: NoTimeDelayHelperDesc) m_isTime_1__pJ_rZ*(l_currentTime: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isTime_1__pJ_rZ;
PROCEDURE (VAR this: NoTimeDelayHelperDesc) m_isTimeSince_2__pIJ_rZ*(l_delay: INTEGER; l_currentTime: LONGINT): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isTimeSince_2__pIJ_rZ;

