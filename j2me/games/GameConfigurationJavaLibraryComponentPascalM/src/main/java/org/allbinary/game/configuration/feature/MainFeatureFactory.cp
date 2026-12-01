(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass MainFeatureFactory extends Object*)
TYPE
  MainFeatureFactory* = POINTER TO MainFeatureFactoryDesc;
  MainFeatureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_FULL_SCREEN*: Object;
    f_TITLE_BAR*: Object;
    f_STATIC*: Object;
    f_LOAD_ONDEMAND*: Object;
    f_LOAD_ALL*: Object;
  END;
VAR
  MainFeatureFactory__sinit: BOOLEAN;
  MainFeatureFactory__sv_instance*: Object;
PROCEDURE MainFeatureFactory__sget_instance*(): Object; BEGIN MainFeatureFactory__clinit(); RETURN MainFeatureFactory__sv_instance END MainFeatureFactory__sget_instance;
PROCEDURE MainFeatureFactory__sset_instance*(v: Object): Object; BEGIN MainFeatureFactory__clinit(); MainFeatureFactory__sv_instance := v; RETURN v END MainFeatureFactory__sset_instance;
PROCEDURE MainFeatureFactory__clinit*();
BEGIN
    IF MainFeatureFactory__sinit THEN RETURN END;
    MainFeatureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MainFeatureFactory__sv_instance := MainFeatureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MainFeatureFactory__clinit;
PROCEDURE MainFeatureFactory__initFields*(this: MainFeatureFactory);
BEGIN
    this.f_FULL_SCREEN := Feature__new_1__hT(jr_str("Full Screen"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TITLE_BAR := Feature__new_1__hT(jr_str("Title Bar"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_STATIC := Feature__new_1__hT(jr_str("Static Dependent Feature"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_ONDEMAND := Feature__new_1__hT(jr_str("Load OnDemand"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_ALL := Feature__new_1__hT(jr_str("Load All"));
    IF jr_exc # NIL THEN RETURN END;
END MainFeatureFactory__initFields;
PROCEDURE MainFeatureFactory__init_0__p*(this: MainFeatureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MainFeatureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MainFeatureFactory__init_0__p;
PROCEDURE MainFeatureFactory__new_0__p*(): Object;
  VAR this: MainFeatureFactory;
BEGIN
    MainFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MainFeatureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MainFeatureFactory__new_0__p;
PROCEDURE MainFeatureFactory__s_getInstance_0__p*(): Object;
BEGIN
    MainFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MainFeatureFactory__sget_instance();
    RETURN NIL;
END MainFeatureFactory__s_getInstance_0__p;

