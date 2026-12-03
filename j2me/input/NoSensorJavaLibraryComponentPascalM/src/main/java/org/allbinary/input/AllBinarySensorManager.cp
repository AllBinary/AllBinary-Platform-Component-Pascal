(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input*)

(*jclass AllBinarySensorManager extends Object*)
TYPE
  AllBinarySensorManager* = POINTER TO AllBinarySensorManagerDesc;
  AllBinarySensorManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_ORIENTATION_SENSOR_INPUT*: Object;
    f_ORIENTATION_TYPE*: Object;
    f_list*: Object;
  END;
VAR
  AllBinarySensorManager__sinit: BOOLEAN;
  AllBinarySensorManager__sv_instance*: Object;
PROCEDURE AllBinarySensorManager__sget_instance*(): Object; BEGIN AllBinarySensorManager__clinit(); RETURN AllBinarySensorManager__sv_instance END AllBinarySensorManager__sget_instance;
PROCEDURE AllBinarySensorManager__sset_instance*(v: Object): Object; BEGIN AllBinarySensorManager__clinit(); AllBinarySensorManager__sv_instance := v; RETURN v END AllBinarySensorManager__sset_instance;
PROCEDURE AllBinarySensorManager__clinit*();
BEGIN
    IF AllBinarySensorManager__sinit THEN RETURN END;
    AllBinarySensorManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinarySensorManager__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySensorManager__clinit;
PROCEDURE AllBinarySensorManager__initFields*(this: AllBinarySensorManager);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ORIENTATION_SENSOR_INPUT := jr_str("Orientation Sensor Input");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ORIENTATION_TYPE := jr_str("Orientation Type");
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinarySensorManager__initFields;
PROCEDURE AllBinarySensorManager__s_getInstance_0__p*(): Object;
BEGIN
    AllBinarySensorManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (AllBinarySensorManager__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(AllBinarySensorManager__sget_instance(), AllBinarySensorManager__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_AllBinarySensorManager(AllBinarySensorManager__sget_instance());
    RETURN NIL;
END AllBinarySensorManager__s_getInstance_0__p;
PROCEDURE AllBinarySensorManager__init_0__p*(this: AllBinarySensorManager);
  VAR
    l_e: Object;
    jres_N68999: Object;
    jexc_N68999: Object;
    jtbrk_N68999: BOOLEAN;
    jtcont_N68999: BOOLEAN;
  PROCEDURE jtry_N68999();
  BEGIN
            GyroSensorFactory__s_init_0__h();
            IF jr_exc # NIL THEN RETURN END;
            AccelerometerSensorFactory__s_init_0__h();
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68999;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinarySensorManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68999 := FALSE; jtcont_N68999 := FALSE; jres_N68999 := NIL;
        jtry_N68999(); jres_N68999 := jr_takeExc();
        IF jres_N68999 # NIL THEN
            jexc_N68999 := jr_excObj(jres_N68999);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68999) THEN
                l_e := jexc_N68999;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68999);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END AllBinarySensorManager__init_0__p;
PROCEDURE AllBinarySensorManager__new_0__p*(): Object;
  VAR this: AllBinarySensorManager;
BEGIN
    AllBinarySensorManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinarySensorManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinarySensorManager__new_0__p;
PROCEDURE (VAR this: AllBinarySensorManagerDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: AllBinarySensorManagerDesc) m_getSensorNamesList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getSensorNamesList_0__p_rO;
PROCEDURE (VAR this: AllBinarySensorManagerDesc) m_shutdown_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_shutdown_0__p_rV;

