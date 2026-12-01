(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass SensorGameUpdateProcessor extends Object*)
TYPE
  SensorGameUpdateProcessor* = POINTER TO SensorGameUpdateProcessorDesc;
  SensorGameUpdateProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_inputSensor*: Object;
  END;
VAR
  SensorGameUpdateProcessor__sinit: BOOLEAN;
PROCEDURE SensorGameUpdateProcessor__clinit*();
BEGIN
    IF SensorGameUpdateProcessor__sinit THEN RETURN END;
    SensorGameUpdateProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SensorGameUpdateProcessor__clinit;
PROCEDURE SensorGameUpdateProcessor__initFields*(this: SensorGameUpdateProcessor);
BEGIN
END SensorGameUpdateProcessor__initFields;
PROCEDURE SensorGameUpdateProcessor__init_0__p*(this: SensorGameUpdateProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SensorGameUpdateProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SensorGameUpdateProcessor__init_0__p;
PROCEDURE SensorGameUpdateProcessor__new_0__p*(): Object;
  VAR this: SensorGameUpdateProcessor;
BEGIN
    SensorGameUpdateProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SensorGameUpdateProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SensorGameUpdateProcessor__new_0__p;
PROCEDURE (VAR this: SensorGameUpdateProcessorDesc) m_setInputSensor_1__pO_rV*(l_inputSensor: Object), EXTENSIBLE;
BEGIN
        this.f_inputSensor := l_inputSensor;
END m_setInputSensor_1__pO_rV;
PROCEDURE (VAR this: SensorGameUpdateProcessorDesc) m_getInputSensor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputSensor;
    RETURN NIL;
END m_getInputSensor_0__p_rO;
PROCEDURE (VAR this: SensorGameUpdateProcessorDesc) m_process_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: SensorGameUpdateProcessorDesc) m_sendNotifications_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
END m_sendNotifications_1__pO_rV;
PROCEDURE (VAR this: SensorGameUpdateProcessorDesc) m_isAnySensor_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_inputSensor = NoAllBinarySensor__s_getInstance_0__h()) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAnySensor_0__p_rZ;
PROCEDURE (VAR this: SensorGameUpdateProcessorDesc) m_setNoSensors_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setCompleteMotionGestureInputEventListener_1__hO__cAllBinaryOrientationSensor(GyroSensorFactory__s_getInstance_0__h(), NoCompleteMotionGestureInputEventListener__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setCompleteMotionGestureInputEventListener_1__hO__cAllBinaryOrientationSensor(AccelerometerSensorFactory__s_getInstance_0__h(), NoCompleteMotionGestureInputEventListener__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        SensorGameUpdateProcessor__u_setInputSensor_1__hO(this.jself, NoAllBinarySensor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setNoSensors_0__p_rV;

