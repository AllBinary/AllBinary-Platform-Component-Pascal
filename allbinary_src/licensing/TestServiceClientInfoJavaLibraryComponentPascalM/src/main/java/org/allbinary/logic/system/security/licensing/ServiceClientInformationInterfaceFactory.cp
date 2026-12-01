(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass ServiceClientInformationInterfaceFactory extends Object*)
TYPE
  ServiceClientInformationInterfaceFactory* = POINTER TO ServiceClientInformationInterfaceFactoryDesc;
  ServiceClientInformationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ServiceClientInformationInterfaceFactory__sinit: BOOLEAN;
  ServiceClientInformationInterfaceFactory__sv_instance*: Object;
PROCEDURE ServiceClientInformationInterfaceFactory__sget_instance*(): Object; BEGIN ServiceClientInformationInterfaceFactory__clinit(); RETURN ServiceClientInformationInterfaceFactory__sv_instance END ServiceClientInformationInterfaceFactory__sget_instance;
PROCEDURE ServiceClientInformationInterfaceFactory__sset_instance*(v: Object): Object; BEGIN ServiceClientInformationInterfaceFactory__clinit(); ServiceClientInformationInterfaceFactory__sv_instance := v; RETURN v END ServiceClientInformationInterfaceFactory__sset_instance;
PROCEDURE ServiceClientInformationInterfaceFactory__clinit*();
BEGIN
    IF ServiceClientInformationInterfaceFactory__sinit THEN RETURN END;
    ServiceClientInformationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ServiceClientInformationInterfaceFactory__sv_instance := TestClientInformation__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ServiceClientInformationInterfaceFactory__clinit;
PROCEDURE ServiceClientInformationInterfaceFactory__initFields*(this: ServiceClientInformationInterfaceFactory);
BEGIN
END ServiceClientInformationInterfaceFactory__initFields;
PROCEDURE ServiceClientInformationInterfaceFactory__init_0__p*(this: ServiceClientInformationInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ServiceClientInformationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ServiceClientInformationInterfaceFactory__init_0__p;
PROCEDURE ServiceClientInformationInterfaceFactory__new_0__p*(): Object;
  VAR this: ServiceClientInformationInterfaceFactory;
BEGIN
    ServiceClientInformationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ServiceClientInformationInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ServiceClientInformationInterfaceFactory__new_0__p;
PROCEDURE ServiceClientInformationInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    ServiceClientInformationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ServiceClientInformationInterfaceFactory__sget_instance();
    RETURN NIL;
END ServiceClientInformationInterfaceFactory__s_getInstance_0__p;

