(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass Intermission extends Object implements IntermissionInterface*)
TYPE
  Intermission* = POINTER TO IntermissionDesc;
  IntermissionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_enabled*: BOOLEAN;
    f_timeElapsedHelper*: Object;
    f_intermissionEnableListener*: Object;
  END;
VAR
  Intermission__sinit: BOOLEAN;
PROCEDURE Intermission__clinit*();
BEGIN
    IF Intermission__sinit THEN RETURN END;
    Intermission__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Intermission__clinit;
PROCEDURE Intermission__initFields*(this: Intermission);
BEGIN
    this.f_timeElapsedHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_intermissionEnableListener := NullIntermissionEnableListener__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Intermission__initFields;
PROCEDURE Intermission__init_0__p*(this: Intermission);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Intermission__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Intermission__init_0__p;
PROCEDURE Intermission__new_0__p*(): Object;
  VAR this: Intermission;
BEGIN
    Intermission__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Intermission__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Intermission__new_0__p;
PROCEDURE (VAR this: IntermissionDesc) m_setListener_1__pO_rV*(l_enableListener: Object), EXTENSIBLE;
BEGIN
        this.f_intermissionEnableListener := l_enableListener;
END m_setListener_1__pO_rV;
PROCEDURE (VAR this: IntermissionDesc) m_getTimeDelayHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeElapsedHelper;
    RETURN NIL;
END m_getTimeDelayHelper_0__p_rO;
PROCEDURE (VAR this: IntermissionDesc) m_setEnabled_1__pZ_rV*(l_enabled: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_enabled := l_enabled;
        IF Intermission__u_isEnabled_0__h(this.jself) THEN
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(Intermission__u_getTimeDelayHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_notifyIntermission_1__hZ__cIntermissionEnableListenerInterface(this.f_intermissionEnableListener, l_enabled);
        IF jr_exc # NIL THEN RETURN END;
END m_setEnabled_1__pZ_rV;
PROCEDURE (VAR this: IntermissionDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_enabled;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;

