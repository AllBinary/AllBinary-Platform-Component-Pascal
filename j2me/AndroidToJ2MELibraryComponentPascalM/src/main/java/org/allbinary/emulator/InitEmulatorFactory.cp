(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator*)

(*jclass InitEmulatorFactory extends Object*)
TYPE
  InitEmulatorFactory* = POINTER TO InitEmulatorFactoryDesc;
  InitEmulatorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_initEmulator*: BOOLEAN;
  END;
VAR
  InitEmulatorFactory__sinit: BOOLEAN;
  InitEmulatorFactory__sv_instance*: Object;
PROCEDURE InitEmulatorFactory__sget_instance*(): Object; BEGIN InitEmulatorFactory__clinit(); RETURN InitEmulatorFactory__sv_instance END InitEmulatorFactory__sget_instance;
PROCEDURE InitEmulatorFactory__sset_instance*(v: Object): Object; BEGIN InitEmulatorFactory__clinit(); InitEmulatorFactory__sv_instance := v; RETURN v END InitEmulatorFactory__sset_instance;
PROCEDURE InitEmulatorFactory__clinit*();
BEGIN
    IF InitEmulatorFactory__sinit THEN RETURN END;
    InitEmulatorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InitEmulatorFactory__sv_instance := InitEmulatorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InitEmulatorFactory__clinit;
PROCEDURE InitEmulatorFactory__initFields*(this: InitEmulatorFactory);
BEGIN
    this.f_initEmulator := FALSE;
END InitEmulatorFactory__initFields;
PROCEDURE InitEmulatorFactory__init_0__p*(this: InitEmulatorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitEmulatorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitEmulatorFactory__init_0__p;
PROCEDURE InitEmulatorFactory__new_0__p*(): Object;
  VAR this: InitEmulatorFactory;
BEGIN
    InitEmulatorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitEmulatorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitEmulatorFactory__new_0__p;
PROCEDURE InitEmulatorFactory__s_getInstance_0__p*(): Object;
BEGIN
    InitEmulatorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InitEmulatorFactory__sget_instance();
    RETURN NIL;
END InitEmulatorFactory__s_getInstance_0__p;
PROCEDURE (VAR this: InitEmulatorFactoryDesc) m_setInitEmulator_1__pZ_rV*(l_initEmulator: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_initEmulator := l_initEmulator;
END m_setInitEmulator_1__pZ_rV;
PROCEDURE (VAR this: InitEmulatorFactoryDesc) m_isInitEmulator_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initEmulator;
    RETURN FALSE;
END m_isInitEmulator_0__p_rZ;

