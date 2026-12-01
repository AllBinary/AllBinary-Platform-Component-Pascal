(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Ethernet extends Object implements HardwareComponentInterface EthernetInterface*)
TYPE
  Ethernet* = POINTER TO EthernetDesc;
  EthernetDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Ethernet__sinit: BOOLEAN;
PROCEDURE Ethernet__clinit*();
BEGIN
    IF Ethernet__sinit THEN RETURN END;
    Ethernet__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Ethernet__clinit;
PROCEDURE Ethernet__initFields*(this: Ethernet);
BEGIN
END Ethernet__initFields;
PROCEDURE Ethernet__init_1__pT*(this: Ethernet; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Ethernet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Ethernet__init_1__pT;
PROCEDURE Ethernet__new_1__pT*(l_data: Object): Object;
  VAR this: Ethernet;
BEGIN
    Ethernet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Ethernet__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Ethernet__new_1__pT;
PROCEDURE (VAR this: EthernetDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: EthernetDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

