(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass ActivityFractureUtil extends Object*)
TYPE
  ActivityFractureUtil* = POINTER TO ActivityFractureUtilDesc;
  ActivityFractureUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ActivityFractureUtil__sinit: BOOLEAN;
PROCEDURE ActivityFractureUtil__clinit*();
BEGIN
    IF ActivityFractureUtil__sinit THEN RETURN END;
    ActivityFractureUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtil__clinit;
PROCEDURE ActivityFractureUtil__initFields*(this: ActivityFractureUtil);
BEGIN
END ActivityFractureUtil__initFields;
PROCEDURE ActivityFractureUtil__init_0__p*(this: ActivityFractureUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ActivityFractureUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ActivityFractureUtil__init_0__p;
PROCEDURE ActivityFractureUtil__new_0__p*(): Object;
  VAR this: ActivityFractureUtil;
BEGIN
    ActivityFractureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActivityFractureUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActivityFractureUtil__new_0__p;
PROCEDURE (VAR this: ActivityFractureUtilDesc) m_process_1__pO_rV*(l_activity: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: ActivityFractureUtilDesc) m_setFullScreen_1__pO_rV*(l_activity: Object), EXTENSIBLE;
BEGIN
END m_setFullScreen_1__pO_rV;

