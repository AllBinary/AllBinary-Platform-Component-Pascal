(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass InputAutomationClientInformation extends AbeClientInformation*)
TYPE
  InputAutomationClientInformation* = POINTER TO InputAutomationClientInformationDesc;
  InputAutomationClientInformationDesc* = EXTENSIBLE RECORD (AbeClientInformationDesc)
  END;
VAR
  InputAutomationClientInformation__sinit: BOOLEAN;
PROCEDURE InputAutomationClientInformation__clinit*();
BEGIN
    IF InputAutomationClientInformation__sinit THEN RETURN END;
    InputAutomationClientInformation__sinit := TRUE;
    AbeClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationClientInformation__clinit;
PROCEDURE InputAutomationClientInformation__initFields*(this: InputAutomationClientInformation);
BEGIN
END InputAutomationClientInformation__initFields;
PROCEDURE InputAutomationClientInformation__init_0__p*(this: InputAutomationClientInformation);
BEGIN
        AbeClientInformation__init_4__hTTTT(this, jr_str("InputAutomationTool"), jr_str("0.0.1"), jr_str("InputAutomationTool 0.0.1"), jr_str("IA"));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationClientInformation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationClientInformation__init_0__p;
PROCEDURE InputAutomationClientInformation__new_0__p*(): Object;
  VAR this: InputAutomationClientInformation;
BEGIN
    InputAutomationClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationClientInformation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationClientInformation__new_0__p;

