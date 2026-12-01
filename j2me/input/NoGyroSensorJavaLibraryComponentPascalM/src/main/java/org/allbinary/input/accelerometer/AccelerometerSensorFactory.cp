(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.accelerometer*)

(*jclass AccelerometerSensorFactory extends Object*)
TYPE
  AccelerometerSensorFactory* = POINTER TO AccelerometerSensorFactoryDesc;
  AccelerometerSensorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AccelerometerSensorFactory__sinit: BOOLEAN;
  AccelerometerSensorFactory__sv_allBinaryAccelerometerSensor*: Object;
PROCEDURE AccelerometerSensorFactory__sget_allBinaryAccelerometerSensor*(): Object; BEGIN AccelerometerSensorFactory__clinit(); RETURN AccelerometerSensorFactory__sv_allBinaryAccelerometerSensor END AccelerometerSensorFactory__sget_allBinaryAccelerometerSensor;
PROCEDURE AccelerometerSensorFactory__sset_allBinaryAccelerometerSensor*(v: Object): Object; BEGIN AccelerometerSensorFactory__clinit(); AccelerometerSensorFactory__sv_allBinaryAccelerometerSensor := v; RETURN v END AccelerometerSensorFactory__sset_allBinaryAccelerometerSensor;
PROCEDURE AccelerometerSensorFactory__clinit*();
BEGIN
    IF AccelerometerSensorFactory__sinit THEN RETURN END;
    AccelerometerSensorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AccelerometerSensorFactory__sv_allBinaryAccelerometerSensor := AllBinaryOrientationSensor__sget_NULL_ALLBINARY_ORIENTATION_SENSOR();
    IF jr_exc # NIL THEN RETURN END;
END AccelerometerSensorFactory__clinit;
PROCEDURE AccelerometerSensorFactory__initFields*(this: AccelerometerSensorFactory);
BEGIN
END AccelerometerSensorFactory__initFields;
PROCEDURE AccelerometerSensorFactory__init_0__p*(this: AccelerometerSensorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AccelerometerSensorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AccelerometerSensorFactory__init_0__p;
PROCEDURE AccelerometerSensorFactory__new_0__p*(): Object;
  VAR this: AccelerometerSensorFactory;
BEGIN
    AccelerometerSensorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AccelerometerSensorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AccelerometerSensorFactory__new_0__p;
PROCEDURE AccelerometerSensorFactory__s_init_0__p*();
  VAR
    l_features: Object;
    l_sensorFeatureFactory: Object;
BEGIN
    AccelerometerSensorFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_sensorFeatureFactory := SensorFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(l_features, jgetf_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory)) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Orientation Sensors")));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isFeature_1__hO__cFeatures(l_features, jgetf_SIMULATED_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory)) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Simulation Sensors")));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isFeature_1__hO__cFeatures(l_features, jgetf_NO_ORIENTATION__cSensorFeatureFactory(l_sensorFeatureFactory)) THEN
            jr_setget(AccelerometerSensorFactory__sget_allBinaryAccelerometerSensor(), NoAccelerometerSensor__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Such SensorFeature")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AccelerometerSensorFactory__s_init_0__p;
PROCEDURE AccelerometerSensorFactory__s_getInstance_0__p*(): Object;
BEGIN
    AccelerometerSensorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AccelerometerSensorFactory__sget_allBinaryAccelerometerSensor();
    RETURN NIL;
END AccelerometerSensorFactory__s_getInstance_0__p;

