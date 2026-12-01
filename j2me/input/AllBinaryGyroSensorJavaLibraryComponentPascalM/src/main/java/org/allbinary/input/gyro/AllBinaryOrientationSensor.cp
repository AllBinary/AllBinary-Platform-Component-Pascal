(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass AllBinaryOrientationSensor extends AllBinarySensor*)
TYPE
  AllBinaryOrientationSensor* = POINTER TO AllBinaryOrientationSensorDesc;
  AllBinaryOrientationSensorDesc* = EXTENSIBLE RECORD (AllBinarySensorDesc)
    f_sensorDataFloatArray*: JFloatArray;
    f_listener*: Object;
  END;
VAR
  AllBinaryOrientationSensor__sinit: BOOLEAN;
  AllBinaryOrientationSensor__sv_NULL_ALLBINARY_ORIENTATION_SENSOR*: Object;
PROCEDURE AllBinaryOrientationSensor__sget_NULL_ALLBINARY_ORIENTATION_SENSOR*(): Object; BEGIN AllBinaryOrientationSensor__clinit(); RETURN AllBinaryOrientationSensor__sv_NULL_ALLBINARY_ORIENTATION_SENSOR END AllBinaryOrientationSensor__sget_NULL_ALLBINARY_ORIENTATION_SENSOR;
PROCEDURE AllBinaryOrientationSensor__sset_NULL_ALLBINARY_ORIENTATION_SENSOR*(v: Object): Object; BEGIN AllBinaryOrientationSensor__clinit(); AllBinaryOrientationSensor__sv_NULL_ALLBINARY_ORIENTATION_SENSOR := v; RETURN v END AllBinaryOrientationSensor__sset_NULL_ALLBINARY_ORIENTATION_SENSOR;
PROCEDURE AllBinaryOrientationSensor__clinit*();
BEGIN
    IF AllBinaryOrientationSensor__sinit THEN RETURN END;
    AllBinaryOrientationSensor__sinit := TRUE;
    AllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryOrientationSensor__sv_NULL_ALLBINARY_ORIENTATION_SENSOR := AllBinaryOrientationSensor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryOrientationSensor__clinit;
PROCEDURE AllBinaryOrientationSensor__initFields*(this: AllBinaryOrientationSensor);
BEGIN
    this.f_sensorDataFloatArray := PrimitiveFloatUtil__s_getArrayInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_listener := NoCompleteMotionGestureInputEventListener__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryOrientationSensor__initFields;
PROCEDURE (VAR this: AllBinaryOrientationSensorDesc) m_setCompleteMotionGestureInputEventListener_1__pO_rV*(l_completeMotionGestureInputEventListenerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_listener := l_completeMotionGestureInputEventListenerInterface;
END m_setCompleteMotionGestureInputEventListener_1__pO_rV;
PROCEDURE AllBinaryOrientationSensor__init_0__p*(this: AllBinaryOrientationSensor);
BEGIN
    AllBinarySensor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryOrientationSensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryOrientationSensor__init_0__p;
PROCEDURE AllBinaryOrientationSensor__new_0__p*(): Object;
  VAR this: AllBinaryOrientationSensor;
BEGIN
    AllBinaryOrientationSensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryOrientationSensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryOrientationSensor__new_0__p;
PROCEDURE (VAR this: AllBinaryOrientationSensorDesc) m_getOrientation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getOrientation_0__p_rO;

