(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass TestClientInformation extends AbeClientInformation*)
TYPE
  TestClientInformation* = POINTER TO TestClientInformationDesc;
  TestClientInformationDesc* = EXTENSIBLE RECORD (AbeClientInformationDesc)
  END;
VAR
  TestClientInformation__sinit: BOOLEAN;
PROCEDURE TestClientInformation__clinit*();
BEGIN
    IF TestClientInformation__sinit THEN RETURN END;
    TestClientInformation__sinit := TRUE;
    AbeClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TestClientInformation__clinit;
PROCEDURE TestClientInformation__initFields*(this: TestClientInformation);
BEGIN
END TestClientInformation__initFields;
PROCEDURE TestClientInformation__init_0__p*(this: TestClientInformation);
BEGIN
        AbeClientInformation__init_4__hTTTT(this, jr_str("Test App Name"), jr_str("0.0.1"), jr_str("Test App Name 0.0.1"), jr_str("TA"));
        IF jr_exc # NIL THEN RETURN END;
        TestClientInformation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TestClientInformation__init_0__p;
PROCEDURE TestClientInformation__new_0__p*(): Object;
  VAR this: TestClientInformation;
BEGIN
    TestClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestClientInformation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestClientInformation__new_0__p;

