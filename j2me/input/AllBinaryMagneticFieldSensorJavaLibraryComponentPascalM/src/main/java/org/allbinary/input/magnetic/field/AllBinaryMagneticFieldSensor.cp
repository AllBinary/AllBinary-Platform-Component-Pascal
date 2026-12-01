(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.magnetic.field*)

(*jclass AllBinaryMagneticFieldSensor extends AllBinarySensor*)
TYPE
  AllBinaryMagneticFieldSensor* = POINTER TO AllBinaryMagneticFieldSensorDesc;
  AllBinaryMagneticFieldSensorDesc* = EXTENSIBLE RECORD (AllBinarySensorDesc)
  END;
VAR
  AllBinaryMagneticFieldSensor__sinit: BOOLEAN;
PROCEDURE AllBinaryMagneticFieldSensor__clinit*();
BEGIN
    IF AllBinaryMagneticFieldSensor__sinit THEN RETURN END;
    AllBinaryMagneticFieldSensor__sinit := TRUE;
    AllBinarySensor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMagneticFieldSensor__clinit;
PROCEDURE AllBinaryMagneticFieldSensor__initFields*(this: AllBinaryMagneticFieldSensor);
BEGIN
END AllBinaryMagneticFieldSensor__initFields;
PROCEDURE AllBinaryMagneticFieldSensor__init_0__p*(this: AllBinaryMagneticFieldSensor);
BEGIN
    AllBinarySensor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMagneticFieldSensor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMagneticFieldSensor__init_0__p;
PROCEDURE AllBinaryMagneticFieldSensor__new_0__p*(): Object;
  VAR this: AllBinaryMagneticFieldSensor;
BEGIN
    AllBinaryMagneticFieldSensor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryMagneticFieldSensor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryMagneticFieldSensor__new_0__p;

