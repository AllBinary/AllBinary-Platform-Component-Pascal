(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass SensorFeatureFactory extends Object*)
TYPE
  SensorFeatureFactory* = POINTER TO SensorFeatureFactoryDesc;
  SensorFeatureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NO_ORIENTATION*: Object;
    f_ORIENTATION_SENSORS*: Object;
    f_SIMULATED_ORIENTATION_SENSORS*: Object;
    f_YAW*: Object;
    f_YAW_MINUS_RIGHT_PLUS_LEFT*: Object;
    f_YAW_MINUS_LEFT_PLUS_RIGHT*: Object;
    f_PITCH*: Object;
    f_ROLL*: Object;
  END;
VAR
  SensorFeatureFactory__sinit: BOOLEAN;
  SensorFeatureFactory__sv_instance*: Object;
PROCEDURE SensorFeatureFactory__sget_instance*(): Object; BEGIN SensorFeatureFactory__clinit(); RETURN SensorFeatureFactory__sv_instance END SensorFeatureFactory__sget_instance;
PROCEDURE SensorFeatureFactory__sset_instance*(v: Object): Object; BEGIN SensorFeatureFactory__clinit(); SensorFeatureFactory__sv_instance := v; RETURN v END SensorFeatureFactory__sset_instance;
PROCEDURE SensorFeatureFactory__clinit*();
BEGIN
    IF SensorFeatureFactory__sinit THEN RETURN END;
    SensorFeatureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SensorFeatureFactory__sv_instance := SensorFeatureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SensorFeatureFactory__clinit;
PROCEDURE SensorFeatureFactory__initFields*(this: SensorFeatureFactory);
BEGIN
    this.f_NO_ORIENTATION := SensorFeature__new_1__hT(jr_str("No Orientation"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ORIENTATION_SENSORS := SensorFeature__new_1__hT(jr_str("Orientation Sensors"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SIMULATED_ORIENTATION_SENSORS := SensorFeature__new_1__hT(jr_str("Simulated Orientation Sensors"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_YAW := SensorFeature__new_1__hT(jr_str("Yaw"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_YAW_MINUS_RIGHT_PLUS_LEFT := SensorFeature__new_1__hT(jr_str("Yaw -Right +Left"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_YAW_MINUS_LEFT_PLUS_RIGHT := SensorFeature__new_1__hT(jr_str("Yaw -Left +Right "));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PITCH := SensorFeature__new_1__hT(jr_str("Pitch"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROLL := SensorFeature__new_1__hT(jr_str("Roll"));
    IF jr_exc # NIL THEN RETURN END;
END SensorFeatureFactory__initFields;
PROCEDURE SensorFeatureFactory__s_getInstance_0__p*(): Object;
BEGIN
    SensorFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SensorFeatureFactory__sget_instance();
    RETURN NIL;
END SensorFeatureFactory__s_getInstance_0__p;
PROCEDURE SensorFeatureFactory__init_0__p*(this: SensorFeatureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SensorFeatureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SensorFeatureFactory__init_0__p;
PROCEDURE SensorFeatureFactory__new_0__p*(): Object;
  VAR this: SensorFeatureFactory;
BEGIN
    SensorFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SensorFeatureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SensorFeatureFactory__new_0__p;

