(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view*)

(*jclass StaticViewPosition extends ViewPosition*)
TYPE
  StaticViewPosition* = POINTER TO StaticViewPositionDesc;
  StaticViewPositionDesc* = EXTENSIBLE RECORD (ViewPositionDesc)
  END;
VAR
  StaticViewPosition__sinit: BOOLEAN;
PROCEDURE StaticViewPosition__clinit*();
BEGIN
    IF StaticViewPosition__sinit THEN RETURN END;
    StaticViewPosition__sinit := TRUE;
    ViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticViewPosition__clinit;
PROCEDURE StaticViewPosition__initFields*(this: StaticViewPosition);
BEGIN
END StaticViewPosition__initFields;
PROCEDURE StaticViewPosition__init_3__pIII*(this: StaticViewPosition; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER);
BEGIN
        ViewPosition__init_3__hIII(this, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
        StaticViewPosition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StaticViewPosition__init_3__pIII;
PROCEDURE StaticViewPosition__new_3__pIII*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object;
  VAR this: StaticViewPosition;
BEGIN
    StaticViewPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticViewPosition__init_3__pIII(this, l_x, l_y, l_z);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticViewPosition__new_3__pIII;
PROCEDURE (VAR this: StaticViewPositionDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN StaticViewPosition__u_getRawX_0__h(this.jself);
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: StaticViewPositionDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN StaticViewPosition__u_getRawY_0__h(this.jself);
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: StaticViewPositionDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN StaticViewPosition__u_getRawZ_0__h(this.jself);
    RETURN 0;
END m_getZ_0__p_rI;

