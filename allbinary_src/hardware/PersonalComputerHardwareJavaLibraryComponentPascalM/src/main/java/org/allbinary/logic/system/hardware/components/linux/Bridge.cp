(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Bridge extends Object implements HardwareComponentInterface BridgeInterface*)
TYPE
  Bridge* = POINTER TO BridgeDesc;
  BridgeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Bridge__sinit: BOOLEAN;
PROCEDURE Bridge__clinit*();
BEGIN
    IF Bridge__sinit THEN RETURN END;
    Bridge__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Bridge__clinit;
PROCEDURE Bridge__initFields*(this: Bridge);
BEGIN
END Bridge__initFields;
PROCEDURE Bridge__init_1__pT*(this: Bridge; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Bridge__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Bridge__init_1__pT;
PROCEDURE Bridge__new_1__pT*(l_data: Object): Object;
  VAR this: Bridge;
BEGIN
    Bridge__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Bridge__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Bridge__new_1__pT;
PROCEDURE (VAR this: BridgeDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: BridgeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

