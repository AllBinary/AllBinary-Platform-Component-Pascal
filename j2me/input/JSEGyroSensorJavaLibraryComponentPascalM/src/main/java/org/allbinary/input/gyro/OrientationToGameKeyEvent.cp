(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass OrientationToGameKeyEvent extends Object*)
TYPE
  OrientationToGameKeyEvent* = POINTER TO OrientationToGameKeyEventDesc;
  OrientationToGameKeyEventDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_allBinaryGyroSensor*: Object;
    f_MIN*: INTEGER;
  END;
VAR
  OrientationToGameKeyEvent__sinit: BOOLEAN;
PROCEDURE OrientationToGameKeyEvent__clinit*();
BEGIN
    IF OrientationToGameKeyEvent__sinit THEN RETURN END;
    OrientationToGameKeyEvent__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrientationToGameKeyEvent__clinit;
PROCEDURE OrientationToGameKeyEvent__initFields*(this: OrientationToGameKeyEvent);
BEGIN
    this.f_MIN := 15;
END OrientationToGameKeyEvent__initFields;
PROCEDURE OrientationToGameKeyEvent__init_0__p*(this: OrientationToGameKeyEvent);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrientationToGameKeyEvent__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_NO_ORIENTATION__cSensorFeatureFactory(SensorFeatureFactory__s_getInstance_0__h())) THEN
            this.f_allBinaryGyroSensor := NoGyroSensor__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Such Feature")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END OrientationToGameKeyEvent__init_0__p;
PROCEDURE OrientationToGameKeyEvent__new_0__p*(): Object;
  VAR this: OrientationToGameKeyEvent;
BEGIN
    OrientationToGameKeyEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrientationToGameKeyEvent__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrientationToGameKeyEvent__new_0__p;
PROCEDURE (VAR this: OrientationToGameKeyEventDesc) m_setAllBinaryGyroSensor_1__pO_rV*(l_allBinaryGyroSensor: Object), EXTENSIBLE;
BEGIN
        this.f_allBinaryGyroSensor := l_allBinaryGyroSensor;
END m_setAllBinaryGyroSensor_1__pO_rV;
PROCEDURE (VAR this: OrientationToGameKeyEventDesc) m_getAllBinaryGyroSensor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_allBinaryGyroSensor;
    RETURN NIL;
END m_getAllBinaryGyroSensor_0__p_rO;
PROCEDURE (VAR this: OrientationToGameKeyEventDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;
PROCEDURE (VAR this: OrientationToGameKeyEventDesc) m_updateGameKeyEvents_4__pOIII_rV*(l_orientation: Object; l_yaw: INTEGER; l_pitch: INTEGER; l_roll: INTEGER), EXTENSIBLE;
BEGIN
END m_updateGameKeyEvents_4__pOIII_rV;

