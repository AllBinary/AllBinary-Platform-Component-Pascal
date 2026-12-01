(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass InputAutomationClientInformationFactory extends Object*)
TYPE
  InputAutomationClientInformationFactory* = POINTER TO InputAutomationClientInformationFactoryDesc;
  InputAutomationClientInformationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationClientInformationFactory__sinit: BOOLEAN;
  InputAutomationClientInformationFactory__sv_instance*: Object;
PROCEDURE InputAutomationClientInformationFactory__sget_instance*(): Object; BEGIN InputAutomationClientInformationFactory__clinit(); RETURN InputAutomationClientInformationFactory__sv_instance END InputAutomationClientInformationFactory__sget_instance;
PROCEDURE InputAutomationClientInformationFactory__sset_instance*(v: Object): Object; BEGIN InputAutomationClientInformationFactory__clinit(); InputAutomationClientInformationFactory__sv_instance := v; RETURN v END InputAutomationClientInformationFactory__sset_instance;
PROCEDURE InputAutomationClientInformationFactory__clinit*();
BEGIN
    IF InputAutomationClientInformationFactory__sinit THEN RETURN END;
    InputAutomationClientInformationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationClientInformationFactory__sv_instance := InputAutomationClientInformation__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationClientInformationFactory__clinit;
PROCEDURE InputAutomationClientInformationFactory__initFields*(this: InputAutomationClientInformationFactory);
BEGIN
END InputAutomationClientInformationFactory__initFields;
PROCEDURE InputAutomationClientInformationFactory__init_0__p*(this: InputAutomationClientInformationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationClientInformationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationClientInformationFactory__init_0__p;
PROCEDURE InputAutomationClientInformationFactory__new_0__p*(): Object;
  VAR this: InputAutomationClientInformationFactory;
BEGIN
    InputAutomationClientInformationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationClientInformationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationClientInformationFactory__new_0__p;
PROCEDURE InputAutomationClientInformationFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputAutomationClientInformationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationClientInformationFactory__sget_instance();
    RETURN NIL;
END InputAutomationClientInformationFactory__s_getInstance_0__p;

