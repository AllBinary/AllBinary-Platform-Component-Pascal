(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.gyro*)

(*jclass OrientationData extends Object*)
TYPE
  OrientationData* = POINTER TO OrientationDataDesc;
  OrientationDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ORIENTATION_SENSOR_INPUT*: Object;
    f_ORIENTATION_TYPE*: Object;
  END;
VAR
  OrientationData__sinit: BOOLEAN;
  OrientationData__sv_SINGLETON*: Object;
PROCEDURE OrientationData__sget_SINGLETON*(): Object; BEGIN OrientationData__clinit(); RETURN OrientationData__sv_SINGLETON END OrientationData__sget_SINGLETON;
PROCEDURE OrientationData__sset_SINGLETON*(v: Object): Object; BEGIN OrientationData__clinit(); OrientationData__sv_SINGLETON := v; RETURN v END OrientationData__sset_SINGLETON;
PROCEDURE OrientationData__clinit*();
BEGIN
    IF OrientationData__sinit THEN RETURN END;
    OrientationData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrientationData__sv_SINGLETON := OrientationData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrientationData__clinit;
PROCEDURE OrientationData__initFields*(this: OrientationData);
BEGIN
    this.f_ORIENTATION_SENSOR_INPUT := jr_str("Orientation Sensor Input");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ORIENTATION_TYPE := jr_str("Orientation Type");
    IF jr_exc # NIL THEN RETURN END;
END OrientationData__initFields;
PROCEDURE OrientationData__init_0__p*(this: OrientationData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrientationData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrientationData__init_0__p;
PROCEDURE OrientationData__new_0__p*(): Object;
  VAR this: OrientationData;
BEGIN
    OrientationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrientationData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrientationData__new_0__p;
PROCEDURE OrientationData__s_getInstance_0__p*(): Object;
BEGIN
    OrientationData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OrientationData__sget_SINGLETON();
    RETURN NIL;
END OrientationData__s_getInstance_0__p;

