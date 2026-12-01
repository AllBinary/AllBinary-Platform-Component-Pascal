(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass LicenseCheckRunnableFactory extends Object*)
TYPE
  LicenseCheckRunnableFactory* = POINTER TO LicenseCheckRunnableFactoryDesc;
  LicenseCheckRunnableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseCheckRunnableFactory__sinit: BOOLEAN;
PROCEDURE LicenseCheckRunnableFactory__clinit*();
BEGIN
    IF LicenseCheckRunnableFactory__sinit THEN RETURN END;
    LicenseCheckRunnableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseCheckRunnableFactory__clinit;
PROCEDURE LicenseCheckRunnableFactory__initFields*(this: LicenseCheckRunnableFactory);
BEGIN
END LicenseCheckRunnableFactory__initFields;
PROCEDURE LicenseCheckRunnableFactory__init_0__p*(this: LicenseCheckRunnableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseCheckRunnableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseCheckRunnableFactory__init_0__p;
PROCEDURE LicenseCheckRunnableFactory__new_0__p*(): Object;
  VAR this: LicenseCheckRunnableFactory;
BEGIN
    LicenseCheckRunnableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseCheckRunnableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseCheckRunnableFactory__new_0__p;
PROCEDURE (VAR this: LicenseCheckRunnableFactoryDesc) m_getInstance_1__pO_rO*(l_specialDemoGameMidlet: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullABRunnable__s_getInstance_0__h();
    RETURN NIL;
END m_getInstance_1__pO_rO;

