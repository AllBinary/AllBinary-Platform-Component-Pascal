(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass LicensedDemoSetupFactory extends Object*)
TYPE
  LicensedDemoSetupFactory* = POINTER TO LicensedDemoSetupFactoryDesc;
  LicensedDemoSetupFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicensedDemoSetupFactory__sinit: BOOLEAN;
PROCEDURE LicensedDemoSetupFactory__clinit*();
BEGIN
    IF LicensedDemoSetupFactory__sinit THEN RETURN END;
    LicensedDemoSetupFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicensedDemoSetupFactory__clinit;
PROCEDURE LicensedDemoSetupFactory__initFields*(this: LicensedDemoSetupFactory);
BEGIN
END LicensedDemoSetupFactory__initFields;
PROCEDURE LicensedDemoSetupFactory__init_0__p*(this: LicensedDemoSetupFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicensedDemoSetupFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicensedDemoSetupFactory__init_0__p;
PROCEDURE LicensedDemoSetupFactory__new_0__p*(): Object;
  VAR this: LicensedDemoSetupFactory;
BEGIN
    LicensedDemoSetupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicensedDemoSetupFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicensedDemoSetupFactory__new_0__p;
PROCEDURE (VAR this: LicensedDemoSetupFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DemoSetup__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

