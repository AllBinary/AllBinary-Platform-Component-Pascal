(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass GyroSensorFactory extends Object*)
TYPE
  GyroSensorFactory* = POINTER TO GyroSensorFactoryDesc;
  GyroSensorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GyroSensorFactory__sinit: BOOLEAN;
  GyroSensorFactory__sv_allBinaryGyroSensor*: Object;
PROCEDURE GyroSensorFactory__sget_allBinaryGyroSensor*(): Object; BEGIN GyroSensorFactory__clinit(); RETURN GyroSensorFactory__sv_allBinaryGyroSensor END GyroSensorFactory__sget_allBinaryGyroSensor;
PROCEDURE GyroSensorFactory__sset_allBinaryGyroSensor*(v: Object): Object; BEGIN GyroSensorFactory__clinit(); GyroSensorFactory__sv_allBinaryGyroSensor := v; RETURN v END GyroSensorFactory__sset_allBinaryGyroSensor;
PROCEDURE GyroSensorFactory__clinit*();
BEGIN
    IF GyroSensorFactory__sinit THEN RETURN END;
    GyroSensorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GyroSensorFactory__sv_allBinaryGyroSensor := AllBinaryOrientationSensor__sget_NULL_ALLBINARY_ORIENTATION_SENSOR();
    IF jr_exc # NIL THEN RETURN END;
END GyroSensorFactory__clinit;
PROCEDURE GyroSensorFactory__initFields*(this: GyroSensorFactory);
BEGIN
END GyroSensorFactory__initFields;
PROCEDURE GyroSensorFactory__init_0__p*(this: GyroSensorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GyroSensorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GyroSensorFactory__init_0__p;
PROCEDURE GyroSensorFactory__new_0__p*(): Object;
  VAR this: GyroSensorFactory;
BEGIN
    GyroSensorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GyroSensorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GyroSensorFactory__new_0__p;
PROCEDURE GyroSensorFactory__s_init_0__p*();
BEGIN
    GyroSensorFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(GyroSensorFactory__sget_allBinaryGyroSensor(), NoGyroSensor__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GyroSensorFactory__s_init_0__p;
PROCEDURE GyroSensorFactory__s_getInstance_0__p*(): Object;
BEGIN
    GyroSensorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GyroSensorFactory__sget_allBinaryGyroSensor();
    RETURN NIL;
END GyroSensorFactory__s_getInstance_0__p;

