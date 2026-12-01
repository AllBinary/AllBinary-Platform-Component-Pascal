(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass AccelerometerSensorUpdateProcessor extends Processor*)
TYPE
  AccelerometerSensorUpdateProcessor* = POINTER TO AccelerometerSensorUpdateProcessorDesc;
  AccelerometerSensorUpdateProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
  END;
VAR
  AccelerometerSensorUpdateProcessor__sinit: BOOLEAN;
PROCEDURE AccelerometerSensorUpdateProcessor__clinit*();
BEGIN
    IF AccelerometerSensorUpdateProcessor__sinit THEN RETURN END;
    AccelerometerSensorUpdateProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AccelerometerSensorUpdateProcessor__clinit;
PROCEDURE AccelerometerSensorUpdateProcessor__initFields*(this: AccelerometerSensorUpdateProcessor);
BEGIN
END AccelerometerSensorUpdateProcessor__initFields;
PROCEDURE AccelerometerSensorUpdateProcessor__init_0__p*(this: AccelerometerSensorUpdateProcessor);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AccelerometerSensorUpdateProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AccelerometerSensorUpdateProcessor__init_0__p;
PROCEDURE AccelerometerSensorUpdateProcessor__new_0__p*(): Object;
  VAR this: AccelerometerSensorUpdateProcessor;
BEGIN
    AccelerometerSensorUpdateProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AccelerometerSensorUpdateProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AccelerometerSensorUpdateProcessor__new_0__p;
PROCEDURE (VAR this: AccelerometerSensorUpdateProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_sensorFeatureFactory: Object;
BEGIN
        l_sensorFeatureFactory := SensorFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory)) THEN
            jm_setCompleteMotionGestureInputEventListener_1__hO__cAllBinaryOrientationSensor(AccelerometerSensorFactory__s_getInstance_0__h(), SingleKeyPressGameKeyFromMotionGestureEventListener__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SIMULATED_ORIENTATION_SENSORS__cSensorFeatureFactory(l_sensorFeatureFactory)) THEN
            jm_setCompleteMotionGestureInputEventListener_1__hO__cAllBinaryOrientationSensor(AccelerometerSensorFactory__s_getInstance_0__h(), SingleKeyPressGameKeyFromMotionGestureEventListener__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_NO_ORIENTATION__cSensorFeatureFactory(l_sensorFeatureFactory)) THEN
            jm_setCompleteMotionGestureInputEventListener_1__hO__cAllBinaryOrientationSensor(AccelerometerSensorFactory__s_getInstance_0__h(), NoCompleteMotionGestureInputEventListener__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Sensor Feature Not Set")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

