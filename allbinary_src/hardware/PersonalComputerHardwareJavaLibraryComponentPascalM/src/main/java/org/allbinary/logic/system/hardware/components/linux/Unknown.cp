(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Unknown extends Object implements HardwareComponentInterface*)
TYPE
  Unknown* = POINTER TO UnknownDesc;
  UnknownDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Unknown__sinit: BOOLEAN;
PROCEDURE Unknown__clinit*();
BEGIN
    IF Unknown__sinit THEN RETURN END;
    Unknown__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Unknown__clinit;
PROCEDURE Unknown__initFields*(this: Unknown);
BEGIN
END Unknown__initFields;
PROCEDURE Unknown__init_1__pT*(this: Unknown; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Unknown__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Unknown__init_1__pT;
PROCEDURE Unknown__new_1__pT*(l_data: Object): Object;
  VAR this: Unknown;
BEGIN
    Unknown__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Unknown__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Unknown__new_1__pT;
PROCEDURE (VAR this: UnknownDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: UnknownDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

