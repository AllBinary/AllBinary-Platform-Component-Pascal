(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass Angle extends Object*)
TYPE
  Angle* = POINTER TO AngleDesc;
  AngleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_value*: INTEGER;
  END;
VAR
  Angle__sinit: BOOLEAN;
PROCEDURE Angle__clinit*();
BEGIN
    IF Angle__sinit THEN RETURN END;
    Angle__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Angle__clinit;
PROCEDURE Angle__initFields*(this: Angle);
BEGIN
END Angle__initFields;
PROCEDURE Angle__init_1__pI*(this: Angle; l_angle: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Angle__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_value := l_angle;
END Angle__init_1__pI;
PROCEDURE Angle__new_1__pI*(l_angle: INTEGER): Object;
  VAR this: Angle;
BEGIN
    Angle__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Angle__init_1__pI(this, l_angle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Angle__new_1__pI;
PROCEDURE (VAR this: AngleDesc) m_getValue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0;
END m_getValue_0__p_rI;

