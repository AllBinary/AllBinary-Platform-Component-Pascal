(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Monitor extends Object implements HardwareComponentInterface MonitorInterface*)
TYPE
  Monitor* = POINTER TO MonitorDesc;
  MonitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Monitor__sinit: BOOLEAN;
PROCEDURE Monitor__clinit*();
BEGIN
    IF Monitor__sinit THEN RETURN END;
    Monitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Monitor__clinit;
PROCEDURE Monitor__initFields*(this: Monitor);
BEGIN
END Monitor__initFields;
PROCEDURE Monitor__init_1__pT*(this: Monitor; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Monitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Monitor__init_1__pT;
PROCEDURE Monitor__new_1__pT*(l_data: Object): Object;
  VAR this: Monitor;
BEGIN
    Monitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Monitor__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Monitor__new_1__pT;
PROCEDURE (VAR this: MonitorDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: MonitorDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

