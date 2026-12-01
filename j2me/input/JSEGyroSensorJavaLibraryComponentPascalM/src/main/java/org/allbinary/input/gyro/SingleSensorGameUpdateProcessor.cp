(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass SingleSensorGameUpdateProcessor extends SensorGameUpdateProcessor*)
TYPE
  SingleSensorGameUpdateProcessor* = POINTER TO SingleSensorGameUpdateProcessorDesc;
  SingleSensorGameUpdateProcessorDesc* = EXTENSIBLE RECORD (SensorGameUpdateProcessorDesc)
    f_accelerometerSensorUpdateProcessor*: Object;
    f_gyroSensorUpdateProcessor*: Object;
  END;
VAR
  SingleSensorGameUpdateProcessor__sinit: BOOLEAN;
PROCEDURE SingleSensorGameUpdateProcessor__clinit*();
BEGIN
    IF SingleSensorGameUpdateProcessor__sinit THEN RETURN END;
    SingleSensorGameUpdateProcessor__sinit := TRUE;
    SensorGameUpdateProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SingleSensorGameUpdateProcessor__clinit;
PROCEDURE SingleSensorGameUpdateProcessor__initFields*(this: SingleSensorGameUpdateProcessor);
BEGIN
    this.f_accelerometerSensorUpdateProcessor := AccelerometerSensorUpdateProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gyroSensorUpdateProcessor := GyroSensorUpdateProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SingleSensorGameUpdateProcessor__initFields;
PROCEDURE SingleSensorGameUpdateProcessor__init_0__p*(this: SingleSensorGameUpdateProcessor);
BEGIN
    SensorGameUpdateProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SingleSensorGameUpdateProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SingleSensorGameUpdateProcessor__init_0__p;
PROCEDURE SingleSensorGameUpdateProcessor__new_0__p*(): Object;
  VAR this: SingleSensorGameUpdateProcessor;
BEGIN
    SingleSensorGameUpdateProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SingleSensorGameUpdateProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SingleSensorGameUpdateProcessor__new_0__p;
PROCEDURE (VAR this: SingleSensorGameUpdateProcessorDesc) m_process_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        SingleSensorGameUpdateProcessor__u_setNoSensors_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: SingleSensorGameUpdateProcessorDesc) m_sendNotifications_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
END m_sendNotifications_1__pO_rV;

