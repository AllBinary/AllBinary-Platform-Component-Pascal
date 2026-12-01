(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware*)

(*jclass NoHardware extends Object implements HardwareInterface*)
TYPE
  NoHardware* = POINTER TO NoHardwareDesc;
  NoHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoHardware__sinit: BOOLEAN;
  NoHardware__sv_instance*: Object;
PROCEDURE NoHardware__sget_instance*(): Object; BEGIN NoHardware__clinit(); RETURN NoHardware__sv_instance END NoHardware__sget_instance;
PROCEDURE NoHardware__sset_instance*(v: Object): Object; BEGIN NoHardware__clinit(); NoHardware__sv_instance := v; RETURN v END NoHardware__sset_instance;
PROCEDURE NoHardware__clinit*();
BEGIN
    IF NoHardware__sinit THEN RETURN END;
    NoHardware__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoHardware__sv_instance := NoHardware__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoHardware__clinit;
PROCEDURE NoHardware__initFields*(this: NoHardware);
BEGIN
END NoHardware__initFields;
PROCEDURE NoHardware__init_0__p*(this: NoHardware);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoHardware__init_0__p;
PROCEDURE NoHardware__new_0__p*(): Object;
  VAR this: NoHardware;
BEGIN
    NoHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoHardware__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoHardware__new_0__p;
PROCEDURE NoHardware__s_getInstance_0__p*(): Object;
BEGIN
    NoHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoHardware__sget_instance();
    RETURN NIL;
END NoHardware__s_getInstance_0__p;
PROCEDURE (VAR this: NoHardwareDesc) m_getComponent_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN NoHardwareComponent__s_getInstance_0__h();
    RETURN NIL;
END m_getComponent_1__pI_rO;
PROCEDURE (VAR this: NoHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("No Hardware");
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: NoHardwareDesc) m_compareTo_1__pO_rZ*(l_hardwareInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: NoHardwareDesc) m_difference_1__pO_rO*(l_hardwareInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_difference_1__pO_rO;

