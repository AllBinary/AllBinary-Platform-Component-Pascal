(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Media extends Object implements HardwareComponentInterface MediaInterface*)
TYPE
  Media* = POINTER TO MediaDesc;
  MediaDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Media__sinit: BOOLEAN;
PROCEDURE Media__clinit*();
BEGIN
    IF Media__sinit THEN RETURN END;
    Media__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Media__clinit;
PROCEDURE Media__initFields*(this: Media);
BEGIN
END Media__initFields;
PROCEDURE Media__init_1__pT*(this: Media; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Media__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Media__init_1__pT;
PROCEDURE Media__new_1__pT*(l_data: Object): Object;
  VAR this: Media;
BEGIN
    Media__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Media__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Media__new_1__pT;
PROCEDURE (VAR this: MediaDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: MediaDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

