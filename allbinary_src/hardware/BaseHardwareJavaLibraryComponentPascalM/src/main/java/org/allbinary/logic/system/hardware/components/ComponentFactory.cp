(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components*)

(*jclass ComponentFactory extends Object*)
TYPE
  ComponentFactory* = POINTER TO ComponentFactoryDesc;
  ComponentFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_VGA*: Object;
    f_IDE*: Object;
    f_SCSI*: Object;
    f_BRIDGE*: Object;
    f_ETHERNET*: Object;
    f_USB*: Object;
    f_MULTIMEDIA*: Object;
    f_PCI*: Object;
    f_RAID*: Object;
    f_SMBUS*: Object;
    f_PIC*: Object;
    f_Class*: Object;
    f_UNKNOWN*: Object;
  END;
VAR
  ComponentFactory__sinit: BOOLEAN;
  ComponentFactory__sv_instance*: Object;
PROCEDURE ComponentFactory__sget_instance*(): Object; BEGIN ComponentFactory__clinit(); RETURN ComponentFactory__sv_instance END ComponentFactory__sget_instance;
PROCEDURE ComponentFactory__sset_instance*(v: Object): Object; BEGIN ComponentFactory__clinit(); ComponentFactory__sv_instance := v; RETURN v END ComponentFactory__sset_instance;
PROCEDURE ComponentFactory__clinit*();
BEGIN
    IF ComponentFactory__sinit THEN RETURN END;
    ComponentFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ComponentFactory__sv_instance := ComponentFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ComponentFactory__clinit;
PROCEDURE ComponentFactory__initFields*(this: ComponentFactory);
BEGIN
    this.f_VGA := Component__new_1__hT(jr_str("VGA"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_IDE := Component__new_1__hT(jr_str("IDE"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCSI := Component__new_1__hT(jr_str("SCSI"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_BRIDGE := Component__new_1__hT(jr_str("bridge"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ETHERNET := Component__new_1__hT(jr_str("Ethernet"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_USB := Component__new_1__hT(jr_str("USB"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MULTIMEDIA := Component__new_1__hT(jr_str("Multimedia"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PCI := Component__new_1__hT(jr_str("PCI"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_RAID := Component__new_1__hT(jr_str("RAID"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SMBUS := Component__new_1__hT(jr_str("SMBus"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PIC := Component__new_1__hT(jr_str("PIC"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_Class := Component__new_1__hT(jr_str("Class"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNKNOWN := Component__new_1__hT(jgetf_UNKNOWN__cCommonStrings(CommonStrings__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END ComponentFactory__initFields;
PROCEDURE ComponentFactory__init_0__p*(this: ComponentFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ComponentFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ComponentFactory__init_0__p;
PROCEDURE ComponentFactory__new_0__p*(): Object;
  VAR this: ComponentFactory;
BEGIN
    ComponentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ComponentFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ComponentFactory__new_0__p;
PROCEDURE ComponentFactory__s_getInstance_0__p*(): Object;
BEGIN
    ComponentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ComponentFactory__sget_instance();
    RETURN NIL;
END ComponentFactory__s_getInstance_0__p;

