(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass LicenseStupidTimerFactory extends Object*)
TYPE
  LicenseStupidTimerFactory* = POINTER TO LicenseStupidTimerFactoryDesc;
  LicenseStupidTimerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseStupidTimerFactory__sinit: BOOLEAN;
  LicenseStupidTimerFactory__sv_instance*: Object;
PROCEDURE LicenseStupidTimerFactory__sget_instance*(): Object; BEGIN LicenseStupidTimerFactory__clinit(); RETURN LicenseStupidTimerFactory__sv_instance END LicenseStupidTimerFactory__sget_instance;
PROCEDURE LicenseStupidTimerFactory__sset_instance*(v: Object): Object; BEGIN LicenseStupidTimerFactory__clinit(); LicenseStupidTimerFactory__sv_instance := v; RETURN v END LicenseStupidTimerFactory__sset_instance;
PROCEDURE LicenseStupidTimerFactory__clinit*();
BEGIN
    IF LicenseStupidTimerFactory__sinit THEN RETURN END;
    LicenseStupidTimerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseStupidTimerFactory__sv_instance := StupidTimer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseStupidTimerFactory__clinit;
PROCEDURE LicenseStupidTimerFactory__initFields*(this: LicenseStupidTimerFactory);
BEGIN
END LicenseStupidTimerFactory__initFields;
PROCEDURE LicenseStupidTimerFactory__init_0__p*(this: LicenseStupidTimerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseStupidTimerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseStupidTimerFactory__init_0__p;
PROCEDURE LicenseStupidTimerFactory__new_0__p*(): Object;
  VAR this: LicenseStupidTimerFactory;
BEGIN
    LicenseStupidTimerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseStupidTimerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseStupidTimerFactory__new_0__p;
PROCEDURE LicenseStupidTimerFactory__s_getInstance_0__p*(): Object;
BEGIN
    LicenseStupidTimerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseStupidTimerFactory__sget_instance();
    RETURN NIL;
END LicenseStupidTimerFactory__s_getInstance_0__p;

