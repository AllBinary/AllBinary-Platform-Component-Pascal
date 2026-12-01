(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.interfaces*)

(*jclass NoHardwareComponent extends Object implements HardwareComponentInterface*)
TYPE
  NoHardwareComponent* = POINTER TO NoHardwareComponentDesc;
  NoHardwareComponentDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoHardwareComponent__sinit: BOOLEAN;
  NoHardwareComponent__sv_instance*: Object;
PROCEDURE NoHardwareComponent__sget_instance*(): Object; BEGIN NoHardwareComponent__clinit(); RETURN NoHardwareComponent__sv_instance END NoHardwareComponent__sget_instance;
PROCEDURE NoHardwareComponent__sset_instance*(v: Object): Object; BEGIN NoHardwareComponent__clinit(); NoHardwareComponent__sv_instance := v; RETURN v END NoHardwareComponent__sset_instance;
PROCEDURE NoHardwareComponent__clinit*();
BEGIN
    IF NoHardwareComponent__sinit THEN RETURN END;
    NoHardwareComponent__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoHardwareComponent__sv_instance := NoHardwareComponent__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoHardwareComponent__clinit;
PROCEDURE NoHardwareComponent__initFields*(this: NoHardwareComponent);
BEGIN
END NoHardwareComponent__initFields;
PROCEDURE NoHardwareComponent__init_0__p*(this: NoHardwareComponent);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoHardwareComponent__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoHardwareComponent__init_0__p;
PROCEDURE NoHardwareComponent__new_0__p*(): Object;
  VAR this: NoHardwareComponent;
BEGIN
    NoHardwareComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoHardwareComponent__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoHardwareComponent__new_0__p;
PROCEDURE NoHardwareComponent__s_getInstance_0__p*(): Object;
BEGIN
    NoHardwareComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoHardwareComponent__sget_instance();
    RETURN NIL;
END NoHardwareComponent__s_getInstance_0__p;
PROCEDURE (VAR this: NoHardwareComponentDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.jself = l_componentInterface) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: NoHardwareComponentDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toString_0__p_rT;

