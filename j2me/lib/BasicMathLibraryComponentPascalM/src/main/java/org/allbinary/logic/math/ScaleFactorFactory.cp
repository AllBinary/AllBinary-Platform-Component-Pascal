(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass ScaleFactorFactory extends Object*)
TYPE
  ScaleFactorFactory* = POINTER TO ScaleFactorFactoryDesc;
  ScaleFactorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DEFAULT_SCALE_FACTOR*: INTEGER;
    f_DEFAULT_SCALE_VALUE*: INTEGER;
  END;
VAR
  ScaleFactorFactory__sinit: BOOLEAN;
  ScaleFactorFactory__sv_instance*: Object;
PROCEDURE ScaleFactorFactory__sget_instance*(): Object; BEGIN ScaleFactorFactory__clinit(); RETURN ScaleFactorFactory__sv_instance END ScaleFactorFactory__sget_instance;
PROCEDURE ScaleFactorFactory__sset_instance*(v: Object): Object; BEGIN ScaleFactorFactory__clinit(); ScaleFactorFactory__sv_instance := v; RETURN v END ScaleFactorFactory__sset_instance;
PROCEDURE ScaleFactorFactory__clinit*();
BEGIN
    IF ScaleFactorFactory__sinit THEN RETURN END;
    ScaleFactorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScaleFactorFactory__sv_instance := ScaleFactorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScaleFactorFactory__clinit;
PROCEDURE ScaleFactorFactory__initFields*(this: ScaleFactorFactory);
BEGIN
    this.f_DEFAULT_SCALE_FACTOR := 10;
    this.f_DEFAULT_SCALE_VALUE := 1024;
END ScaleFactorFactory__initFields;
PROCEDURE ScaleFactorFactory__init_0__p*(this: ScaleFactorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScaleFactorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScaleFactorFactory__init_0__p;
PROCEDURE ScaleFactorFactory__new_0__p*(): Object;
  VAR this: ScaleFactorFactory;
BEGIN
    ScaleFactorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScaleFactorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScaleFactorFactory__new_0__p;
PROCEDURE ScaleFactorFactory__s_getInstance_0__p*(): Object;
BEGIN
    ScaleFactorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScaleFactorFactory__sget_instance();
    RETURN NIL;
END ScaleFactorFactory__s_getInstance_0__p;

