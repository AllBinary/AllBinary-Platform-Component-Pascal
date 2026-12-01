(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.accelerometer*)

(*jclass NoAccelerometerSensor extends AllBinaryOrientationSensor*)
TYPE
  NoAccelerometerSensor* = POINTER TO NoAccelerometerSensorDesc;
  NoAccelerometerSensorDesc* = EXTENSIBLE RECORD (AllBinaryOrientationSensorDesc)
  END;
VAR
  NoAccelerometerSensor__sinit: BOOLEAN;
PROCEDURE NoAccelerometerSensor__clinit*();
BEGIN
    IF NoAccelerometerSensor__sinit THEN RETURN END;
    NoAccelerometerSensor__sinit := TRUE;
    AllBinaryOrientationSensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoAccelerometerSensor__clinit;
PROCEDURE NoAccelerometerSensor__initFields*(this: NoAccelerometerSensor);
BEGIN
END NoAccelerometerSensor__initFields;
PROCEDURE NoAccelerometerSensor__init_0__p*(this: NoAccelerometerSensor);
BEGIN
    AllBinaryOrientationSensor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoAccelerometerSensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoAccelerometerSensor__init_0__p;
PROCEDURE NoAccelerometerSensor__new_0__p*(): Object;
  VAR this: NoAccelerometerSensor;
BEGIN
    NoAccelerometerSensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoAccelerometerSensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoAccelerometerSensor__new_0__p;
PROCEDURE (VAR this: NoAccelerometerSensorDesc) m_getOrientation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Orientation__sget_NONE();
    RETURN NIL;
END m_getOrientation_0__p_rO;
PROCEDURE (VAR this: NoAccelerometerSensorDesc) m_onSensorChange_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onSensorChange_0__p_rV;

