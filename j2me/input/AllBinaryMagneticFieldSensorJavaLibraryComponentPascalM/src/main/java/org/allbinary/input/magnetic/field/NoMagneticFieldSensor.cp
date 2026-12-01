(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.magnetic.field*)

(*jclass NoMagneticFieldSensor extends AllBinaryMagneticFieldSensor implements AllBinarySensorListener*)
TYPE
  NoMagneticFieldSensor* = POINTER TO NoMagneticFieldSensorDesc;
  NoMagneticFieldSensorDesc* = EXTENSIBLE RECORD (AllBinaryMagneticFieldSensorDesc)
  END;
VAR
  NoMagneticFieldSensor__sinit: BOOLEAN;
PROCEDURE NoMagneticFieldSensor__clinit*();
BEGIN
    IF NoMagneticFieldSensor__sinit THEN RETURN END;
    NoMagneticFieldSensor__sinit := TRUE;
    AllBinaryMagneticFieldSensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoMagneticFieldSensor__clinit;
PROCEDURE NoMagneticFieldSensor__initFields*(this: NoMagneticFieldSensor);
BEGIN
END NoMagneticFieldSensor__initFields;
PROCEDURE NoMagneticFieldSensor__init_0__p*(this: NoMagneticFieldSensor);
BEGIN
    AllBinaryMagneticFieldSensor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoMagneticFieldSensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoMagneticFieldSensor__init_0__p;
PROCEDURE NoMagneticFieldSensor__new_0__p*(): Object;
  VAR this: NoMagneticFieldSensor;
BEGIN
    NoMagneticFieldSensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoMagneticFieldSensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoMagneticFieldSensor__new_0__p;
PROCEDURE (VAR this: NoMagneticFieldSensorDesc) m_getOrientation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Orientation__sget_NONE();
    RETURN NIL;
END m_getOrientation_0__p_rO;
PROCEDURE (VAR this: NoMagneticFieldSensorDesc) m_onSensorChange_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onSensorChange_0__p_rV;

