(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Video extends Object implements HardwareComponentInterface VideoInterface*)
TYPE
  Video* = POINTER TO VideoDesc;
  VideoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Video__sinit: BOOLEAN;
PROCEDURE Video__clinit*();
BEGIN
    IF Video__sinit THEN RETURN END;
    Video__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Video__clinit;
PROCEDURE Video__initFields*(this: Video);
BEGIN
END Video__initFields;
PROCEDURE Video__init_1__pT*(this: Video; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Video__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Video__init_1__pT;
PROCEDURE Video__new_1__pT*(l_data: Object): Object;
  VAR this: Video;
BEGIN
    Video__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Video__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Video__new_1__pT;
PROCEDURE (VAR this: VideoDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: VideoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

