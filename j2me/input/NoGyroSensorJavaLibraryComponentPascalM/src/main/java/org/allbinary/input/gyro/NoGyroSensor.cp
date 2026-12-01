(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass NoGyroSensor extends AllBinaryOrientationSensor implements AllBinarySensorListener*)
TYPE
  NoGyroSensor* = POINTER TO NoGyroSensorDesc;
  NoGyroSensorDesc* = EXTENSIBLE RECORD (AllBinaryOrientationSensorDesc)
  END;
VAR
  NoGyroSensor__sinit: BOOLEAN;
PROCEDURE NoGyroSensor__clinit*();
BEGIN
    IF NoGyroSensor__sinit THEN RETURN END;
    NoGyroSensor__sinit := TRUE;
    AllBinaryOrientationSensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoGyroSensor__clinit;
PROCEDURE NoGyroSensor__initFields*(this: NoGyroSensor);
BEGIN
END NoGyroSensor__initFields;
PROCEDURE NoGyroSensor__init_0__p*(this: NoGyroSensor);
BEGIN
    AllBinaryOrientationSensor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoGyroSensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END NoGyroSensor__init_0__p;
PROCEDURE NoGyroSensor__new_0__p*(): Object;
  VAR this: NoGyroSensor;
BEGIN
    NoGyroSensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoGyroSensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoGyroSensor__new_0__p;
PROCEDURE (VAR this: NoGyroSensorDesc) m_getOrientation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Orientation__sget_NONE();
    RETURN NIL;
END m_getOrientation_0__p_rO;
PROCEDURE (VAR this: NoGyroSensorDesc) m_onSensorChange_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onSensorChange_0__p_rV;

