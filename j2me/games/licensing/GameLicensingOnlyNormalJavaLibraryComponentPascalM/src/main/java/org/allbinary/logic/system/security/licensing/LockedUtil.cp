(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LockedUtil extends Object implements LockedUtilInterface*)
TYPE
  LockedUtil* = POINTER TO LockedUtilDesc;
  LockedUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LockedUtil__sinit: BOOLEAN;
  LockedUtil__sv_instance*: Object;
PROCEDURE LockedUtil__sget_instance*(): Object; BEGIN LockedUtil__clinit(); RETURN LockedUtil__sv_instance END LockedUtil__sget_instance;
PROCEDURE LockedUtil__sset_instance*(v: Object): Object; BEGIN LockedUtil__clinit(); LockedUtil__sv_instance := v; RETURN v END LockedUtil__sset_instance;
PROCEDURE LockedUtil__clinit*();
BEGIN
    IF LockedUtil__sinit THEN RETURN END;
    LockedUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LockedUtil__sv_instance := LockedUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LockedUtil__clinit;
PROCEDURE LockedUtil__initFields*(this: LockedUtil);
BEGIN
END LockedUtil__initFields;
PROCEDURE LockedUtil__init_0__p*(this: LockedUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LockedUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LockedUtil__init_0__p;
PROCEDURE LockedUtil__new_0__p*(): Object;
  VAR this: LockedUtil;
BEGIN
    LockedUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LockedUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LockedUtil__new_0__p;
PROCEDURE LockedUtil__s_getInstance_0__p*(): Object;
BEGIN
    LockedUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LockedUtil__sget_instance();
    RETURN NIL;
END LockedUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LockedUtilDesc) m_isLocked_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isLocked_0__p_rZ;
PROCEDURE (VAR this: LockedUtilDesc) m_isLockedFeature_1__pO_rZ*(l_lockableFeatrue: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isLockedFeature_1__pO_rZ;

